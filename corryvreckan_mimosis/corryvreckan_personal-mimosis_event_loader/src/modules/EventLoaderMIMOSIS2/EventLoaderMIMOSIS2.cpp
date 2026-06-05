/**
 * @file
 * @brief Implementation of module EventLoaderMIMOSIS2
 *
 * @copyright Copyright (c) 2026 CERN and the Corryvreckan authors.
 * This software is distributed under the terms of the MIT License, copied verbatim in the file "LICENSE.md".
 * In applying this license, CERN does not waive the privileges and immunities granted to it by virtue of its status as an
 * Intergovernmental Organization or submit itself to any jurisdiction.
 * SPDX-License-Identifier: MIT
 */

#include "EventLoaderMIMOSIS2.h"

#include <algorithm>
#include <array>
#include <filesystem>
#include <fstream>
#include <regex>
#include <sstream>
#include <stdexcept>
#include <utility>

#include <TH1.h>

#if defined(__has_include)
#if __has_include("mimo_daq_lib/mimo_daq_lib.h") && __has_include(                                                          \
                                                        "mimo_daq_lib/msis1_data.def") &&                                   \
                                                        __has_include("mimo_daq_lib/msis1_data.typ") &&                     \
                                                                      __has_include("mimo_daq_lib/msis1_data_exp.h")
#define CORRYVRECKAN_EVENTLOADERMIMOSIS2_HAVE_TAF 1
#endif
#endif

#ifndef CORRYVRECKAN_EVENTLOADERMIMOSIS2_HAVE_TAF
#define CORRYVRECKAN_EVENTLOADERMIMOSIS2_HAVE_TAF 0
#endif

#if CORRYVRECKAN_EVENTLOADERMIMOSIS2_HAVE_TAF
#include "mimo_daq_lib/mimo_daq_lib.h"
#include "mimo_daq_lib/msis1_data.def"
#include "mimo_daq_lib/msis1_data.typ"
#include "mimo_daq_lib/msis1_data_exp.h"
#endif

#include "core/utils/log.h"
#include "core/utils/unit.h"

namespace corryvreckan {

    namespace {
#if CORRYVRECKAN_EVENTLOADERMIMOSIS2_HAVE_TAF
        struct RunStatusShim {
            UInt32 FileFormat;
            SInt16 ParGuiUpdRate;
            SInt8 ParUpdOnlyAcqErrCnt;
            SInt8 ParOptDaqSpeed;
            SInt8 ResRunInProgress;
            UInt32 ResAcqCnt;
            UInt32 ResFrCnt;
            float ResAcqRateHz;
            float ResFrRateHz;
            float ResMSis1FrRateHz;
            float ResDaqEffPCent;
            UInt32 ResFrNbInCurAcq;
        };
#endif

        std::string trim(const std::string& in) {
            const auto start = in.find_first_not_of(" \t\r\n");
            if(start == std::string::npos) {
                return std::string();
            }
            const auto end = in.find_last_not_of(" \t\r\n");
            return in.substr(start, end - start + 1);
        }

        std::vector<std::string> split_sensor_map(const std::string& csv) {
            std::vector<std::string> out;
            std::stringstream ss(csv);
            std::string item;
            while(std::getline(ss, item, ',')) {
                out.push_back(trim(item));
            }
            return out;
        }
    } // namespace

    // Simple frame source interface used by the loader. Implementations live in this TU.
    class FrameSource {
    public:
        virtual ~FrameSource() = default;
        virtual bool good() const = 0;
        virtual bool next(MimosisFrame& frame) = 0;
        virtual std::string describe() const = 0;
    };

    namespace {
#if CORRYVRECKAN_EVENTLOADERMIMOSIS2_HAVE_TAF
        class TafFrameSource final : public FrameSource {
        public:
            TafFrameSource(std::string conf_path, unsigned n_sensors, int msis_version)
                : conf_path_(std::move(conf_path)), n_sensors_(n_sensors), msis_version_(static_cast<SInt8>(msis_version)) {

                configure_msis_version_();

                // Derive run number and root directory from the conf file path
                const auto confPath = std::filesystem::path(conf_path_);
                const auto filename = confPath.filename().string();
                std::smatch m;
                // Accept patterns such as:
                //   RUN_21444_CONF.bin
                //   RUN_21444_RD_0.conf.bin
                //   RUN21444.conf.bin
                // Fallback: first group of >=4 digits in the filename.
                if(!std::regex_search(filename, m, std::regex(R"(RUN[_A-Z]*?(\d{4,}))", std::regex::icase))) {
                    if(!std::regex_search(filename, m, std::regex(R"((\d{4,}))"))) {
                        throw std::runtime_error("Cannot extract run number from conf file name: " + filename);
                    }
                }
                const auto run_no = static_cast<UInt32>(std::stoul(m[1].str()));
                LOG(INFO) << "TAF decoder: parsed run " << run_no << " from conf filename " << filename;
                auto run_dir = confPath.parent_path();
                if(run_dir.filename() == std::to_string(run_no)) {
                    run_root_dir_ = run_dir.parent_path().string();
                } else {
                    run_root_dir_ = run_dir.string();
                }
                LOG(INFO) << "TAF decoder: run_root_dir candidate = " << run_root_dir_;

                // Ensure a dummy run_status file exists at the path encoded in the run conf (DAQ uses backslashes)
                ensure_status_file_(run_no);

                run_read_ = std::make_unique<MIS1__TBtRunRead>();
                run_read_->FErrLogSetLevel(ERR_LOG_LVL_ERRORS);
                run_read_->FMsgLogSetLevel(ERR_LOG_LVL_ERRORS);

                LOG(INFO) << "TAF decoder: calling FRunConf with root_dir=" << run_root_dir_ << ", run_no=" << run_no;
                auto ret = run_read_->FRunConf(const_cast<char*>(run_root_dir_.c_str()),
                                               run_no,
                                               /*print*/ 0,
                                               /*vers*/ MIS1__BT_RUN_RD_FILE_FORMAT);
                if(ret < 0) {
                    LOG(FATAL) << "TAF decoder: FRunConf failed, ret=" << ret;
                    throw std::runtime_error("FRunConf failed on " + conf_path_);
                }
                LOG(INFO) << "TAF decoder opening run " << run_no << " from root " << run_root_dir_;

                auto* header = run_read_->FRunHeaderGet(0);
                if(header != nullptr) {
                    warn_if_missing_rdi_files_(run_no, *header);
                }

                acqW16A_ = MIS1__BT_FBtAcqW16AAlloc(1, nullptr);
                acqDec_ = MIS1__BT_FBtAcqDecAlloc(1, nullptr);
                if(acqW16A_ == nullptr || acqDec_ == nullptr) {
                    throw std::runtime_error("Failed to allocate TAF decoding buffers");
                }

                acq_ = run_read_->FAcqFirst(0, 0);
                if(acq_ == nullptr) {
                    throw std::runtime_error("Failed to read first acquisition from run");
                }

                run_header_fr_nb_ = (header != nullptr ? header->FrNbPerAcq : 0);
                frNbPerAcq_ =
                    (acq_->Head.Res.FrNb > 0) ? acq_->Head.Res.FrNb : (run_header_fr_nb_ > 0 ? run_header_fr_nb_ : 0);
                fill_current_acq_();
                realSensors_ = static_cast<SInt32>(n_sensors_);
                frameCounters_.assign(static_cast<size_t>(realSensors_), 0);
                curFrame_ = 0;
                curSensor_ = 0;
                eof_ = false;
            }

            ~TafFrameSource() override {
                if(acqDec_ != nullptr) {
                    MIS1__BT_FBtAcqDecFree(acqDec_);
                }
                if(acqW16A_ != nullptr) {
                    MIS1__BT_FBtAcqW16AFree(acqW16A_);
                }
            }

            bool good() const override { return !eof_; }

            bool next(MimosisFrame& frame) override {
                while(!eof_) {
                    if(acq_ == nullptr) {
                        eof_ = true;
                        return false;
                    }

                    // Move to next acquisition if frames exhausted
                    if(curFrame_ >= frNbPerAcq_) {
                        UInt8 reachEnd = 0;
                        acq_ = run_read_->FAcqNext(0, 0, &reachEnd);
                        if(reachEnd != 0 || acq_ == nullptr) {
                            eof_ = true;
                            return false;
                        }
                        fill_current_acq_();
                        curFrame_ = 0;
                        curSensor_ = 0;
                        frNbPerAcq_ = (acq_->Head.Res.FrNb > 0) ? acq_->Head.Res.FrNb
                                                                : (run_header_fr_nb_ > 0 ? run_header_fr_nb_ : frNbPerAcq_);
                        realSensors_ = static_cast<SInt32>(n_sensors_);
                    }

                    // Decode current frame for current sensor
                    MIS1__BT_FBtDecodeFr(acqW16A_, acqDec_, static_cast<SInt8>(curSensor_), curFrame_, 0, 0);

                    const auto& frHead = acqDec_->ResAAFrHead[curSensor_][curFrame_];
                    const int pix_nb = static_cast<int>(frHead.FiredPixNb);

                    frame.hits.clear();
                    frame.hits.reserve(static_cast<size_t>(pix_nb));
                    for(int p = 0; p < pix_nb; ++p) {
                        const auto& px = acqDec_->ResAAAFrPix[curSensor_][curFrame_][p];
                        MimosisPixel mp;
                        mp.sensor = static_cast<unsigned>(curSensor_);
                        mp.col = static_cast<uint16_t>(px.C.x);
                        mp.row = static_cast<uint16_t>(px.C.y);
                        mp.value = 1; // binary
                        mp.region = 0;
                        frame.hits.push_back(mp);
                    }
                    frame.sensor = static_cast<unsigned>(curSensor_);
                    frame.frame_index = frameCounters_.at(static_cast<size_t>(curSensor_))++;

                    // Advance sensor/frame pointers
                    ++curSensor_;
                    if(curSensor_ >= realSensors_) {
                        curSensor_ = 0;
                        ++curFrame_;
                    }

                    return true;
                }
                return false;
            }

            std::string describe() const override {
                return std::string("TAF decoder (MSis ")
                    .append(std::to_string(static_cast<int>(msis_version_)))
                    .append("): ")
                    .append(conf_path_);
            }

        private:
            std::string conf_path_;
            std::string run_root_dir_;
            unsigned n_sensors_{0};
            SInt8 msis_version_{1};
            MIS1__TBtAcqW16A* acqW16A_{nullptr};
            MIS1__TBtAcqDec* acqDec_{nullptr};
            std::unique_ptr<MIS1__TBtRunRead> run_read_{};
            MIS1__TBtAcqRawRec* acq_{nullptr};
            SInt32 run_header_fr_nb_{0};
            SInt32 frNbPerAcq_{0};
            SInt32 realSensors_{0};
            SInt32 curFrame_{0};
            SInt32 curSensor_{0};
            bool eof_{false};
            std::vector<uint64_t> frameCounters_;

            void configure_msis_version_() {
                const auto ret = MIS1__FSetMSisVersion(msis_version_);
                if(ret < 0) {
                    throw std::runtime_error("Failed to configure MSis version " +
                                             std::to_string(static_cast<int>(msis_version_)) + " via MIS1__FSetMSisVersion");
                }
                LOG(INFO) << "TAF decoder: configured MSis version " << static_cast<int>(msis_version_);
            }

            void warn_if_missing_rdi_files_(UInt32 run_no, const MIS1__TBtRunCnfRec& header) const {
                if(header.AcqNb <= 0 || header.AcqNbPerFile <= 0) {
                    return;
                }

                const auto raw_file_nb = static_cast<UInt32>((header.AcqNb + header.AcqNbPerFile - 1) / header.AcqNbPerFile);
                for(UInt32 file_id = 0; file_id < std::max<UInt32>(1, raw_file_nb); ++file_id) {
                    const auto rdi_path = std::filesystem::path(run_root_dir_) / std::to_string(run_no) /
                                          ("RUN_" + std::to_string(run_no) + "_RDI_" + std::to_string(file_id) + ".bin");
                    if(!std::filesystem::exists(rdi_path)) {
                        LOG(WARNING) << "TAF decoder: missing RDI index file " << rdi_path.string()
                                     << " (decoder will fall back to sequential raw read)";
                        break;
                    }
                }
            }

            void fill_current_acq_() {
                if(acq_ == nullptr || acqW16A_ == nullptr) {
                    return;
                }
                // -1 => fill all frames; 80 = function version used in TAF reference code
                MIS1__BT_FBtAcqW16AFill(acq_, acqW16A_, -1, 0, 0, 80);
            }

            void ensure_status_file_(UInt32 run_no) {
                // Expected path per DAQ convention (with backslashes kept literal on POSIX)
                std::string status_path =
                    "d:\\data\\msis2\\" + std::to_string(run_no) + "\\RUN_" + std::to_string(run_no) + "_run_status.bin";
                LOG(INFO) << "TAF decoder: ensuring status at " << status_path;
                write_status_file_(status_path);

                // Also place one next to the local run root to be safe
                std::filesystem::path local_path = std::filesystem::path(run_root_dir_) / std::to_string(run_no) /
                                                   ("RUN_" + std::to_string(run_no) + "_run_status.bin");
                LOG(INFO) << "TAF decoder: ensuring status at " << local_path.string();
                write_status_file_(local_path.string());
            }

            void write_status_file_(const std::string& path) const {
                std::filesystem::path p(path);
                std::error_code ec;
                if(!p.parent_path().empty()) {
                    std::filesystem::create_directories(p.parent_path(), ec);
                }

                RunStatusShim st{};
                st.FileFormat = 0x1633CA00;
                std::ofstream ofs(p, std::ios::binary | std::ios::trunc);
                if(!ofs) {
                    LOG(WARNING) << "TAF status shim: failed to open " << p.string() << " for writing";
                    return;
                }
                ofs.write(reinterpret_cast<const char*>(&st), sizeof(st));
                ofs.close();
                LOG(INFO) << "TAF status shim: status file ready at " << p.string() << " bytes=" << sizeof(st);
            }
        };
#else
        // Keep a parseable fallback for lint environments that do not provide TAF headers.
        class TafFrameSource final : public FrameSource {
        public:
            TafFrameSource(std::string conf_path, unsigned, int) : conf_path_(std::move(conf_path)) {}

            bool good() const override { return false; }

            bool next(MimosisFrame&) override { return false; }

            std::string describe() const override {
                return std::string("TAF decoder unavailable during lint parse: ").append(conf_path_);
            }

        private:
            std::string conf_path_;
        };
#endif
    } // namespace

    EventLoaderMIMOSIS2::EventLoaderMIMOSIS2(Configuration& config, std::vector<std::shared_ptr<Detector>> detectors)
        : Module(config, std::move(detectors)) {

        config_.setDefault<std::string>("run_conf_file", "");
        config_.setDefault<unsigned>("n_sensors", 6);
        config_.setDefault<int>("msis_version", 21);
        config_.setDefault<std::string>("sensor_map", "");
        config_.setDefault<double>("frame_time", Units::get(25.0, "ns"));
        config_.setDefault<double>("time_offset", Units::get(0.0, "ns"));

        run_conf_file_ = config_.getPath("run_conf_file", true);
        n_sensors_ = config_.get<unsigned>("n_sensors");
        msis_version_ = config_.get<int>("msis_version");
        sensor_names_ = parse_sensor_map_(config_);
        frame_time_ns_ = config_.get<double>("frame_time");
        time_offset_ns_ = config_.get<double>("time_offset");
    }

    std::vector<std::string> EventLoaderMIMOSIS2::parse_sensor_map_(const Configuration& cfg) const {
        auto list = cfg.getArray<std::string>("sensor_map", {});
        // If the user provided a single CSV string (possibly via quotes), split it manually
        if(list.empty()) {
            const auto csv = cfg.get<std::string>("sensor_map");
            if(!csv.empty()) {
                list = split_sensor_map(csv);
            }
        } else if(list.size() == 1) {
            // Some configs return a single string containing commas; split it.
            const auto csv = list.front();
            if(csv.find(',') != std::string::npos) {
                list = split_sensor_map(csv);
            }
        }

        // Strip potential surrounding quotes on each entry
        for(auto& s : list) {
            if(s.size() >= 2 && s.front() == '"' && s.back() == '"') {
                s = s.substr(1, s.size() - 2);
            }
        }
        return list;
    }

    void EventLoaderMIMOSIS2::initialize() {
        detectors_ = get_detectors();

        if(frame_time_ns_ <= 0.0) {
            throw InvalidValueError(config_, "frame_time", "frame_time must be positive");
        }
        if(n_sensors_ == 0) {
            throw InvalidValueError(config_, "n_sensors", "At least one sensor must be specified");
        }
        if(msis_version_ != 1 && msis_version_ != 2 && msis_version_ != 21) {
            throw InvalidValueError(config_, "msis_version", "msis_version must be one of {1,2,21}");
        }

        // If no explicit map given, assume detectors are ordered as sensors
        if(sensor_names_.empty()) {
            sensor_names_.reserve(n_sensors_);
            for(unsigned i = 0; i < n_sensors_ && i < detectors_.size(); ++i) {
                sensor_names_.push_back(detectors_[i]->getName());
            }
        }
        if(sensor_names_.size() < n_sensors_) {
            sensor_names_.resize(n_sensors_);
        }
        if(sensor_names_.size() > n_sensors_) {
            sensor_names_.resize(n_sensors_);
        }

        // Build index -> detector map
        for(unsigned i = 0; i < n_sensors_; ++i) {
            const auto& name = sensor_names_.at(i);
            if(name.empty()) {
                continue;
            }
            auto it =
                std::find_if(detectors_.begin(), detectors_.end(), [&](const auto& det) { return det->getName() == name; });
            if(it != detectors_.end()) {
                sensor_to_detector_[i] = *it;
            } else {
                LOG(WARNING) << "Sensor index " << i << " mapped to '" << name
                             << "' but no detector with this name is configured.";
            }
        }

        if(!sensor_to_detector_.empty()) {
            LOG(INFO) << "Sensor map:";
            for(const auto& entry : sensor_to_detector_) {
                LOG(INFO) << "  sensor " << entry.first << " -> " << entry.second->getName();
            }
        }

        if(sensor_to_detector_.empty()) {
            throw InvalidValueError(config_, "sensor_map", "None of the sensor_map entries match configured detectors.");
        }
        total_frame_counts_.assign(n_sensors_, 0);
        frame_counts_.assign(n_sensors_, 0);
        hit_counts_.assign(n_sensors_, 0);

        if(run_conf_file_.empty()) {
            throw InvalidValueError(config_, "run_conf_file", "run_conf_file must point to RUN_<no>_CONF.bin");
        }
        source_ = std::make_unique<TafFrameSource>(run_conf_file_, n_sensors_, msis_version_);

        if(!source_ || !source_->good()) {
            throw std::runtime_error("EventLoaderMIMOSIS2: cannot open run via " + run_conf_file_);
        }

        LOG(INFO) << "Initialised EventLoaderMIMOSIS2 with " << n_sensors_ << " sensors using " << source_->describe();
        LOG(INFO) << "frame_time = " << frame_time_ns_ << " ns, time_offset = " << time_offset_ns_ << " ns";

        // Book simple hitmaps per detector
        auto root_dir = getROOTDirectory();
        if(root_dir != nullptr) {
            root_dir->cd();
        }
        for(const auto& entry : sensor_to_detector_) {
            const auto& det = entry.second;
            const auto& name = det->getName();
            // Use detector pixel matrix for binning; axes are column (x) and row (y)
            auto npix = det->nPixels();
            const auto npix_total = static_cast<int>(npix.X() * npix.Y());
            std::string hname = "hitmap_" + name;
            std::string htitle = "Hitmap " + name + ";column;row;counts";
            hHitMaps_[name] = new TH2F(hname.c_str(),
                                       htitle.c_str(),
                                       static_cast<int>(npix.X()),
                                       -0.5,
                                       static_cast<double>(npix.X()) - 0.5,
                                       static_cast<int>(npix.Y()),
                                       -0.5,
                                       static_cast<double>(npix.Y()) - 0.5);

            // Per-sensor 1D histograms
            hHitsPerFrame_[name] = new TH1F(("hits_per_frame_" + name).c_str(),
                                            ("Hits per frame for " + name + ";hits/frame;frames").c_str(),
                                            std::max(1000, npix_total / 10),
                                            0,
                                            std::max(1000, npix_total / 10));
            hHitsPerFrame_[name]->SetCanExtend(TH1::kAllAxes);

            hHitsPerEvent_[name] = new TH1F(("hits_per_event_" + name).c_str(),
                                            ("Hits per event for " + name + ";hits/event;events").c_str(),
                                            std::max(1000, npix_total / 10),
                                            0,
                                            std::max(1000, npix_total / 10));
            hHitsPerEvent_[name]->SetCanExtend(TH1::kAllAxes);

            hPixelTimeRelEvent_[name] =
                new TH1F(("pixel_time_rel_event_" + name).c_str(),
                         ("Pixel time relative to event start for " + name + ";t - t_{event,start} [ns];pixels").c_str(),
                         200,
                         -frame_time_ns_,
                         10 * frame_time_ns_);
            hPixelTimeRelEvent_[name]->SetCanExtend(TH1::kAllAxes);

            hHitsVsTime_[name] = new TH1F(("hits_vs_time_" + name).c_str(),
                                          ("Hits vs time for " + name + ";time [ns];hits").c_str(),
                                          200,
                                          0,
                                          100 * frame_time_ns_);
            hHitsVsTime_[name]->SetCanExtend(TH1::kAllAxes);

            // Per-sensor 2D over time
            hHitsPerFrame2D_[name] =
                new TH2F(("hits_per_frame2D_" + name).c_str(),
                         ("Hits per frame vs frame index for " + name + ";frame index;hits/frame").c_str(),
                         200,
                         -0.5,
                         199.5,
                         200,
                         -0.5,
                         std::max(1000, npix_total / 10) - 0.5);
            hHitsPerFrame2D_[name]->SetCanExtend(TH1::kAllAxes);

            hColVsFrame_[name] = new TH2F(("col_vs_frame_" + name).c_str(),
                                          ("Pixel column vs frame index for " + name + ";frame index;column").c_str(),
                                          200,
                                          -0.5,
                                          199.5,
                                          static_cast<int>(npix.X()),
                                          -0.5,
                                          static_cast<double>(npix.X()) - 0.5);
            hColVsFrame_[name]->SetCanExtend(TH1::kAllAxes);

            hRowVsFrame_[name] = new TH2F(("row_vs_frame_" + name).c_str(),
                                          ("Pixel row vs frame index for " + name + ";frame index;row").c_str(),
                                          200,
                                          -0.5,
                                          199.5,
                                          static_cast<int>(npix.Y()),
                                          -0.5,
                                          static_cast<double>(npix.Y()) - 0.5);
            hRowVsFrame_[name]->SetCanExtend(TH1::kAllAxes);
        }

        // Simple run summaries
        hFramesTotalPerSensor_ = new TH1F("frames_total_per_sensor",
                                          "Total frames per sensor (including empty);sensor index;frames",
                                          static_cast<int>(n_sensors_),
                                          -0.5,
                                          static_cast<double>(n_sensors_) - 0.5);
        hFramesPerSensor_ = new TH1F("frames_per_sensor",
                                     "Frames per sensor;sensor index;frames",
                                     static_cast<int>(n_sensors_),
                                     -0.5,
                                     static_cast<double>(n_sensors_) - 0.5);
        hHitsPerSensor_ = new TH1F("hits_per_sensor",
                                   "Hits per sensor;sensor index;hits",
                                   static_cast<int>(n_sensors_),
                                   -0.5,
                                   static_cast<double>(n_sensors_) - 0.5);
    }

    bool EventLoaderMIMOSIS2::ensure_initial_frame_() {
        if(!buffer_.empty() || eof_) {
            return !buffer_.empty();
        }

        MimosisFrame fr;
        if(!source_->next(fr)) {
            eof_ = true;
            return false;
        }

        total_frame_counts_.at(fr.sensor) += 1;
        FrameEnvelope env;
        env.ts_ns = time_offset_ns_ + static_cast<double>(fr.frame_index) * frame_time_ns_;
        env.frame = std::move(fr);
        buffer_.push_back(std::move(env));
        return true;
    }

    bool EventLoaderMIMOSIS2::ensure_buffer_until_(double t_end_ns) {
        if(eof_) {
            return !buffer_.empty();
        }

        while(source_ && source_->good()) {
            if(!buffer_.empty() && buffer_.back().ts_ns >= t_end_ns) {
                break;
            }
            MimosisFrame fr;
            if(!source_->next(fr)) {
                eof_ = true;
                break;
            }

            total_frame_counts_.at(fr.sensor) += 1;
            FrameEnvelope env;
            env.ts_ns = time_offset_ns_ + static_cast<double>(fr.frame_index) * frame_time_ns_;
            env.frame = std::move(fr);
            buffer_.push_back(std::move(env));
        }
        if(source_ && !source_->good()) {
            eof_ = true;
        }
        return !buffer_.empty();
    }

    bool
    EventLoaderMIMOSIS2::emit_for_window_(const std::shared_ptr<Clipboard>& clipboard, double t_start_ns, double t_end_ns) {
        bool emitted = false;
        std::map<std::string, PixelVector> per_detector_hits;

        while(!buffer_.empty()) {
            const auto& env = buffer_.front();

            // future frame? keep for next event
            if(env.ts_ns >= t_end_ns) {
                break;
            }
            // very old frame? drop
            if(env.ts_ns + frame_time_ns_ < t_start_ns) {
                buffer_.pop_front();
                continue;
            }

            auto det_it = sensor_to_detector_.find(env.frame.sensor);
            if(det_it != sensor_to_detector_.end()) {
                const auto det_name = det_it->second->getName();
                auto& pixels = per_detector_hits[det_name];
                const auto start_size = pixels.size();
                pixels.reserve(pixels.size() + env.frame.hits.size());

                for(const auto& hp : env.frame.hits) {
                    const auto col = static_cast<int>(hp.col);
                    const auto row = static_cast<int>(hp.row);

                    if(det_it->second->masked(col, row)) {
                        LOG(TRACE) << "Detector " << det_name << ": pixel " << col << "," << row << " masked";
                        continue;
                    }

                    if(hHitsPerFrame_.count(det_name) != 0) {
                        hColVsFrame_[det_name]->Fill(static_cast<double>(env.frame.frame_index), static_cast<double>(col));
                        hRowVsFrame_[det_name]->Fill(static_cast<double>(env.frame.frame_index), static_cast<double>(row));
                    }

                    auto pixel = std::make_shared<Pixel>(det_it->second->getName(),
                                                         col,
                                                         row,
                                                         static_cast<int>(hp.value),
                                                         static_cast<double>(hp.value),
                                                         env.ts_ns);
                    pixels.push_back(std::move(pixel));
                }

                if(pixels.size() > start_size) {
                    frame_counts_.at(env.frame.sensor) += 1;
                    hit_counts_.at(env.frame.sensor) += static_cast<uint64_t>(pixels.size() - start_size);
                    const auto hit_delta = pixels.size() - start_size;
                    if(hHitsPerFrame_.count(det_name) != 0) {
                        hHitsPerFrame_[det_name]->Fill(static_cast<double>(hit_delta));
                        hHitsPerFrame2D_[det_name]->Fill(static_cast<double>(env.frame.frame_index),
                                                         static_cast<double>(hit_delta));
                        hHitsVsTime_[det_name]->Fill(env.ts_ns);
                    }
                    emitted = true;
                    LOG(DEBUG) << "Accumulated " << (pixels.size() - start_size) << " pixels for sensor " << env.frame.sensor
                               << " frame " << env.frame.frame_index;
                }
            }
            buffer_.pop_front();
        }

        for(const auto& entry : per_detector_hits) {
            if(!entry.second.empty()) {
                if(hHitsPerEvent_.count(entry.first) != 0) {
                    hHitsPerEvent_[entry.first]->Fill(static_cast<double>(entry.second.size()));
                    for(const auto& px : entry.second) {
                        hPixelTimeRelEvent_[entry.first]->Fill(px->timestamp() - t_start_ns);
                    }
                }
                clipboard->putData(entry.second, entry.first);
                // Fill hitmap and log per-event statistics at DEBUG level
                auto h = hHitMaps_.find(entry.first);
                if(h != hHitMaps_.end() && h->second != nullptr) {
                    for(const auto& px : entry.second) {
                        h->second->Fill(px->column(), px->row());
                    }
                }
                LOG(DEBUG) << "Event window [" << t_start_ns << ", " << t_end_ns << "): " << entry.second.size()
                           << " pixels for detector " << entry.first;
            }
        }

        return emitted;
    }

    void EventLoaderMIMOSIS2::finalize(const std::shared_ptr<ReadonlyClipboard>&) {
        LOG(INFO) << "EventLoaderMIMOSIS2 summary:";
        for(unsigned i = 0; i < frame_counts_.size(); ++i) {
            if(hFramesTotalPerSensor_ != nullptr) {
                hFramesTotalPerSensor_->SetBinContent(static_cast<int>(i + 1), static_cast<double>(total_frame_counts_[i]));
            }
            if(hFramesPerSensor_ != nullptr) {
                hFramesPerSensor_->SetBinContent(static_cast<int>(i + 1), static_cast<double>(frame_counts_[i]));
            }
            if(hHitsPerSensor_ != nullptr) {
                hHitsPerSensor_->SetBinContent(static_cast<int>(i + 1), static_cast<double>(hit_counts_[i]));
            }
            LOG(INFO) << "  Sensor " << i << ": total_frames=" << total_frame_counts_[i]
                      << ", frames_with_hits=" << frame_counts_[i] << ", hits=" << hit_counts_[i];
        }
    }

    StatusCode EventLoaderMIMOSIS2::run(const std::shared_ptr<Clipboard>& clipboard) {
        if(!source_) {
            return StatusCode::Failure;
        }

        std::shared_ptr<Event> event;
        double t_start_ns = 0.0;
        double t_end_ns = 0.0;

        if(clipboard->isEventDefined()) {
            event = clipboard->getEvent();
            t_start_ns = event->start();
            t_end_ns = event->end();
        } else {
            if(!ensure_initial_frame_()) {
                return StatusCode::EndRun;
            }

            t_start_ns = buffer_.front().ts_ns;
            t_end_ns = t_start_ns + frame_time_ns_;
            event = std::make_shared<Event>(t_start_ns, t_end_ns);
            clipboard->putEvent(event);
        }

        ensure_buffer_until_(t_end_ns);
        const bool emitted = emit_for_window_(clipboard, t_start_ns, t_end_ns);

        if(!emitted && buffer_.empty() && eof_) {
            return StatusCode::EndRun;
        }

        if(!emitted) {
            return StatusCode::NoData;
        }

        return StatusCode::Success;
    }

} // namespace corryvreckan
