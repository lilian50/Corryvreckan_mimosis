/**
 * @file
 * @brief Definition of module EventLoaderMIMOSIS2
 *
 * @copyright Copyright (c) 2026 CERN and the Corryvreckan authors.
 * This software is distributed under the terms of the MIT License, copied verbatim in the file "LICENSE.md".
 * In applying this license, CERN does not waive the privileges and immunities granted to it by virtue of its status as an
 * Intergovernmental Organization or submit itself to any jurisdiction.
 * SPDX-License-Identifier: MIT
 */

#ifndef EVENTLOADERMIMOSIS2_H
#define EVENTLOADERMIMOSIS2_H 1

#include <cstdint>
#include <deque>
#include <map>
#include <memory>
#include <string>
#include <vector>

#include <TH1F.h>
#include <TH2F.h>

#include "core/clipboard/Clipboard.hpp"
#include "core/detector/Detector.hpp"
#include "core/module/Module.hpp"
#include "objects/Event.hpp"
#include "objects/Pixel.hpp"

namespace corryvreckan {

    // Forward declaration of frame source interface implemented in the translation unit
    class FrameSource;

    struct MimosisPixel {
        unsigned sensor; // 0..(nSensors-1)
        uint16_t row;
        uint16_t col;
        uint16_t value; // e.g. code / ToT
        uint16_t region;
    };

    struct MimosisFrame {
        unsigned sensor;      // which sensor
        uint64_t frame_index; // running index in file (per sensor)
        std::vector<MimosisPixel> hits;
    };

    /** Global module: reads a shared MIMOSIS raw file and dispatches frames to detectors */
    class EventLoaderMIMOSIS2 : public Module {
    public:
        EventLoaderMIMOSIS2(Configuration& config, std::vector<std::shared_ptr<Detector>> detectors);
        ~EventLoaderMIMOSIS2() override = default;

        void initialize() override;
        StatusCode run(const std::shared_ptr<Clipboard>& clipboard) override;
        void finalize(const std::shared_ptr<ReadonlyClipboard>&) override;

    private:
        struct FrameEnvelope {
            MimosisFrame frame;
            double ts_ns{0.0}; // frame timestamp in ns
        };

        std::vector<std::string> parse_sensor_map_(const Configuration& cfg) const;
        bool ensure_buffer_until_(double t_end_ns);
        bool emit_for_window_(const std::shared_ptr<Clipboard>& clipboard, double t_start_ns, double t_end_ns);
        bool ensure_initial_frame_();

        // Config
        std::string run_conf_file_;
        unsigned n_sensors_{0};
        std::vector<std::string> sensor_names_{};
        double frame_time_ns_{0.0};
        double time_offset_ns_{0.0};
        int msis_version_{0};

        // State
        std::vector<std::shared_ptr<Detector>> detectors_;
        std::map<unsigned, std::shared_ptr<Detector>> sensor_to_detector_;

        std::unique_ptr<FrameSource> source_;
        std::deque<FrameEnvelope> buffer_;
        bool eof_{false};

        std::map<std::string, TH2F*> hHitMaps_;
        std::map<std::string, TH1F*> hHitsPerFrame_;
        std::map<std::string, TH1F*> hHitsPerEvent_;
        std::map<std::string, TH1F*> hPixelTimeRelEvent_;
        std::map<std::string, TH1F*> hHitsVsTime_;
        std::map<std::string, TH2F*> hHitsPerFrame2D_;
        std::map<std::string, TH2F*> hColVsFrame_;
        std::map<std::string, TH2F*> hRowVsFrame_;
        TH1F* hFramesTotalPerSensor_{nullptr};
        TH1F* hFramesPerSensor_{nullptr};
        TH1F* hHitsPerSensor_{nullptr};
        std::vector<uint64_t> total_frame_counts_;
        std::vector<uint64_t> frame_counts_;
        std::vector<uint64_t> hit_counts_;
    };

} // namespace corryvreckan

#endif
