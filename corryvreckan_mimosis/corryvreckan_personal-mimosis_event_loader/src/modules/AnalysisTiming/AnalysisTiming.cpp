/**
 * @file
 * @brief Implementation of module AnalysisTiming
 *
 * @copyright Copyright (c) 2019-2024 CERN and the Corryvreckan authors.
 * This software is distributed under the terms of the MIT License, copied verbatim in the file "LICENSE.md".
 * In applying this license, CERN does not waive the privileges and immunities granted to it by virtue of its status as an
 * Intergovernmental Organization or submit itself to any jurisdiction.
 * SPDX-License-Identifier: MIT
 */

#include "AnalysisTiming.h"

#include "core/config/exceptions.h"
#include "objects/Cluster.hpp"
#include "objects/Event.hpp"
#include "objects/Pixel.hpp"
#include "objects/Track.hpp"

using namespace corryvreckan;

AnalysisTiming::AnalysisTiming(Configuration& config, std::shared_ptr<Detector> detector)
    : Module(config, detector), detector_(std::move(detector)), detector_name_(detector_->getName()) {

    // Determine whether to use associated clusters or not for DUT, set function pointer
    const auto role = detector_->getRoles();
    switch(role) {
    case DetectorRole::DUT:
        dut_cluster_func_ = &AnalysisTiming::get_dut_cluster_associated;
        LOG(INFO) << "Using closest associated clusters from " << detector_name_;
        break;
    case DetectorRole::NONE:
    case DetectorRole::REFERENCE:
        dut_cluster_func_ = &AnalysisTiming::get_dut_cluster_tracking;
        LOG(INFO) << "Using tracking clusters from " << detector_name_;
        break;
    default:
        throw InvalidDetectorRoleError(detector_.get());
        break;
    }

    // Get reference type, defaults to DUT type
    config_.setDefault<TimestampReferenceType>("reference_type", TimestampReferenceType::DUT);
    auto reference_type = config_.get<TimestampReferenceType>("reference_type");

    // Get reference name from config if not timestamps from track
    if(reference_type == TimestampReferenceType::TRACK) {
        if(config_.has("reference_name")) {
            LOG(WARNING) << "Parameter \"reference_name\" is specified but unused";
        }
    } else {
        reference_name_ = config_.get<std::string>("reference_name");
    }

    // Set function pointer for reference timestamps
    switch(reference_type) {
    case TimestampReferenceType::DUT:
        ref_timestamp_func_ = &AnalysisTiming::get_ref_timestamp_dut;
        LOG(INFO) << "Using closest associated clusters from " << reference_name_;
        break;
    case TimestampReferenceType::PLANE:
        ref_timestamp_func_ = &AnalysisTiming::get_ref_timestamp_plane;
        LOG(INFO) << "Using tracking clusters from " << reference_name_;
        break;
    case TimestampReferenceType::TRACK:
        ref_timestamp_func_ = &AnalysisTiming::get_ref_timestamp_track;
        LOG(INFO) << "Using track timestamps as reference";
        break;
    default:
        // Logic Error
        break;
    }

    // Configure cuts
    config_.setDefault<double>("chi2ndof_cut", 3.);
    chi2_ndof_cut_ = config_.get<double>("chi2ndof_cut");

    // Timing histograms
    time_range_ = config_.get<double>("time_range");
    time_binning_ = config_.get<double>("time_binning");
    config_.setDefault("time_offset", 0.);
    time_offset_ = config_.get<double>("time_offset");
    LOG(INFO) << "Histograms have a range of " << Units::display(time_range_, {"ps", "ns", "us"}) << " with offset "
              << Units::display(time_offset_, {"ps", "ns", "us"}) << " and binning "
              << Units::display(time_binning_, {"ps", "ns", "us"});

    // Parameters for timewalk histograms
    config_.setDefault<int>("charge_bins", 1000);
    config_.setDefault<double>("charge_cut", 0);
    config_.setDefault<double>("charge_histo_range", 25000.0);
    config_.setDefault<double>("low_timewalk_cut", static_cast<double>(10));
    config_.setDefault<double>("high_timewalk_cut", static_cast<double>(25000));
    config_.setDefault<uint16_t>("timewalk_minimum_entries", 700);
    config_.setDefault<bool>("timewalk_per_pixel", false);
    config_.setDefault<bool>("use_earliest_pixel", false);
    charge_bins_ = config_.get<uint16_t>("charge_bins");
    charge_histo_range_ = config_.get<double>("charge_histo_range");
    low_TW_cut_ = config_.get<double>("low_timewalk_cut");
    high_TW_cut_ = config_.get<double>("high_timewalk_cut");
    TW_minimum_entries_ = config_.get<uint16_t>("timewalk_minimum_entries");
    per_pixel_ = config_.get<bool>("timewalk_per_pixel");
    use_earliest_pixel_ = config_.get<bool>("use_earliest_pixel");
    charge_cut_ = config_.get<double>("charge_cut");

    // 2D histograms
    config_.setDefault<ROOT::Math::XYPoint>("inpixel_bin_size", {Units::get(1.0, "um"), Units::get(1.0, "um")});
    if(config_.getArray<double>("inpixel_bin_size").size() == 2) {
        inpixel_bin_size_ = config_.get<ROOT::Math::XYPoint>("inpixel_bin_size");
    } else {
        const auto binsize = config_.get<double>("inpixel_bin_size");
        inpixel_bin_size_ = ROOT::Math::XYPoint(binsize, binsize);
    }

    // timewalk fit check
    if(config_.has("timewalk_function")) {
        timewalk_function_ =
            std::make_unique<TFormula>("timewalk_function", (config_.get<std::string>("timewalk_function").c_str()));
        // timewalk fit formula evaluation. If the formula can be compiled then continue, otherwise throw a fatal error
        if(!timewalk_function_->IsValid()) {
            throw InvalidValueError(
                config_, "timewalk_function", "The response function is not a valid ROOT::TFormula expression.");
        }
        tw_model_ = timewalk_function_->GetExpFormula();
        LOG(INFO) << "TW model " << tw_model_;
        tw_params_ = config_.getArray<double>("timewalk_parameters");

        if(static_cast<size_t>(timewalk_function_->GetNpar()) != tw_params_.size()) {
            LOG(WARNING) << "TW model " << tw_model_;
            LOG(WARNING) << "Timewalk function parameters | specified parameters = "
                         << static_cast<size_t>(timewalk_function_->GetNpar()) << " | " << tw_params_.size();
            throw InvalidValueError(
                config_,
                "timewalk_parameters",
                "The number of function parameters does not line up with the number of parameters in the function.");
        }
        if(config_.has("timewalk_parameter_limits")) {
            tw_params_limits_ = config_.getArray<double>("timewalk_parameter_limits");
            if(2 * static_cast<size_t>(timewalk_function_->GetNpar()) != tw_params_limits_.size()) {
                LOG(WARNING) << "TW model " << tw_model_;
                LOG(WARNING) << "2 * Timewalk function parameters | specified parameters = "
                             << 2 * static_cast<size_t>(timewalk_function_->GetNpar()) << " | " << tw_params_limits_.size();
                throw InvalidValueError(config_,
                                        "timewalk_parameter_limits",
                                        "The number of function parameter limits does not line up with the number of "
                                        "parameters in the function. It requires both a lower and upper range.");
            }
        }
    }
}

void AnalysisTiming::initialize() {
    // Basic histograms
    const auto time_bins = static_cast<int>(time_range_ / time_binning_);
    const auto time_xlow = time_offset_ - 0.5 * time_range_;
    const auto time_xup = time_offset_ + 0.5 * time_range_;
    hTimeResidualCluster_ = new TH1D(
        "residualTimeCluster", "Time residual cluster;time_{ref}-time_{dut} [ns];# entries", time_bins, time_xlow, time_xup);
    hTimeResidualClusterOverTime_ =
        new TH2F("residualTimeClusterOverTime",
                 "Time residual cluster over time;time_{ref} [s];time_{ref}-time_{dut} [ns];# entries",
                 600,
                 -3.,
                 3600. - 3.,
                 time_bins,
                 time_xlow,
                 time_xup);

    hTimeResidualSeed_ = new TH1D(
        "residualTimeSeed", "Time residual seed;time_{ref}-time_{dut} [ns];# entries", time_bins, time_xlow, time_xup);
    hTimeResidualSeedOverTime_ = new TH2F("residualTimeSeedOverTime",
                                          "Time residual seed over time;time_{ref} [s];time_{ref}-time_{dut} [ns];# entries",
                                          600,
                                          -3.,
                                          3600. - 3.,
                                          time_bins,
                                          time_xlow,
                                          time_xup);

    hTimeResidualEarliest_ = new TH1D("residualTimeEarliest",
                                      "Time residual earliest;time_{ref}-time_{dut} [ns];# entries",
                                      time_bins,
                                      time_xlow,
                                      time_xup);
    hTimeResidualEarliestOverTime_ =
        new TH2F("residualTimeEarliestOverTime",
                 "Time residual earliest over time;time_{ref} [s];time_{ref}-time_{dut} [ns];# entries",
                 600,
                 -3.,
                 3600. - 3.,
                 time_bins,
                 time_xlow,
                 time_xup);

    // 2D sensor histograms
    const auto npix_x = detector_->nPixels().X();
    const auto npix_y = detector_->nPixels().Y();
    hResidualMeanSensorCluster_ = new TProfile2D("residualTimeCluster_mean_sensor",
                                                 "Mean time residual sensor map;x [px];y [px];time [ns]",
                                                 npix_x,
                                                 -0.5,
                                                 npix_x - 0.5,
                                                 npix_y,
                                                 -0.5,
                                                 npix_y - 0.5,
                                                 "s");
    hResidualStdDevSensorCluster_ = new TProfile2D("residualTimeCluster_stddev_sensor",
                                                   "Standard deviation time residual sensor map;x [px];y [px];time [ns]",
                                                   npix_x,
                                                   -0.5,
                                                   npix_x - 0.5,
                                                   npix_y,
                                                   -0.5,
                                                   npix_y - 0.5);

    hResidualMeanSensorSeed_ = new TProfile2D("residualTimeSeed_mean_sensor",
                                              "Mean time residual sensor map;x [px];y [px];time [ns]",
                                              npix_x,
                                              -0.5,
                                              npix_x - 0.5,
                                              npix_y,
                                              -0.5,
                                              npix_y - 0.5,
                                              "s");
    hResidualStdDevSensorSeed_ = new TProfile2D("residualTimeSeed_stddev_sensor",
                                                "Standard deviation time residual sensor map;x [px];y [px];time [ns]",
                                                npix_x,
                                                -0.5,
                                                npix_x - 0.5,
                                                npix_y,
                                                -0.5,
                                                npix_y - 0.5);

    hResidualMeanSensorEarliest_ = new TProfile2D("residualTimeEarliest_mean_sensor",
                                                  "Mean time residual sensor map;x [px];y [px];time [ns]",
                                                  npix_x,
                                                  -0.5,
                                                  npix_x - 0.5,
                                                  npix_y,
                                                  -0.5,
                                                  npix_y - 0.5,
                                                  "s");
    hResidualStdDevSensorEarliest_ = new TProfile2D("residualTimeEarliest_stddev_sensor",
                                                    "Standard deviation time residual sensor map;x [px];y [px];time [ns]",
                                                    npix_x,
                                                    -0.5,
                                                    npix_x - 0.5,
                                                    npix_y,
                                                    -0.5,
                                                    npix_y - 0.5);

    // 2D inpixel histograms
    const auto pitch_x = detector_->getPitch().X();
    const auto pitch_y = detector_->getPitch().Y();
    const auto nbins_inpix_x = static_cast<int>(std::ceil(pitch_x / inpixel_bin_size_.X()));
    const auto nbins_inpix_y = static_cast<int>(std::ceil(pitch_y / inpixel_bin_size_.Y()));
    if(nbins_inpix_x > 1e4 || nbins_inpix_y > 1e4) {
        throw InvalidValueError(config_, "inpixel_bin_size", "Too many bins for in-pixel histograms.");
    }
    hResidualMeanInpixCluster_ = new TProfile2D("residualTimeCluster_mean_inpix",
                                                "Mean time residual in-pixel map;x [mm];y [mm];time [ns]",
                                                nbins_inpix_x,
                                                -0.5 * pitch_x,
                                                0.5 * pitch_x,
                                                nbins_inpix_y,
                                                -0.5 * pitch_y,
                                                0.5 * pitch_y,
                                                "s");
    hResidualStdDevInpixCluster_ = new TProfile2D("residualTimeCluster_stddev_inpix",
                                                  "Standard deviation time residual in-pixel map;x [mm];y [mm];time [ns]",
                                                  nbins_inpix_x,
                                                  -0.5 * pitch_x,
                                                  0.5 * pitch_x,
                                                  nbins_inpix_y,
                                                  -0.5 * pitch_y,
                                                  0.5 * pitch_y);
    hResidualMeanInpixSeed_ = new TProfile2D("residualTimeSeed_mean_inpix",
                                             "Mean time residual in-pixel map;x [mm];y [mm];time [ns]",
                                             nbins_inpix_x,
                                             -0.5 * pitch_x,
                                             0.5 * pitch_x,
                                             nbins_inpix_y,
                                             -0.5 * pitch_y,
                                             0.5 * pitch_y,
                                             "s");
    hResidualStdDevInpixSeed_ = new TProfile2D("residualTimeSeed_stddev_inpix",
                                               "Standard deviation time residual in-pixel map;x [mm];y [mm];time [ns]",
                                               nbins_inpix_x,
                                               -0.5 * pitch_x,
                                               0.5 * pitch_x,
                                               nbins_inpix_y,
                                               -0.5 * pitch_y,
                                               0.5 * pitch_y);
    hResidualMeanInpixEarliest_ = new TProfile2D("residualTimeEarliest_mean_inpix",
                                                 "Mean time residual in-pixel map;x [mm];y [mm];time [ns]",
                                                 nbins_inpix_x,
                                                 -0.5 * pitch_x,
                                                 0.5 * pitch_x,
                                                 nbins_inpix_y,
                                                 -0.5 * pitch_y,
                                                 0.5 * pitch_y,
                                                 "s");
    hResidualStdDevInpixEarliest_ = new TProfile2D("residualTimeEarliest_stddev_inpix",
                                                   "Standard deviation time residual in-pixel map;x [mm];y [mm];time [ns]",
                                                   nbins_inpix_x,
                                                   -0.5 * pitch_x,
                                                   0.5 * pitch_x,
                                                   nbins_inpix_y,
                                                   -0.5 * pitch_y,
                                                   0.5 * pitch_y);

    // Timewalk histograms
    hTimeResidualOverSeedCharge_ =
        new TH2F("residualsTimeOverSeedCharge",
                 "Time residual over Seed charge;seed charge [a.u.]; time_{track}-time_{hit} [ns];# entries",
                 charge_bins_,
                 0.0,
                 charge_histo_range_,
                 time_bins,
                 time_xlow,
                 time_xup);
    hTimeResidualOverEarliestCharge_ =
        new TH2F("residualsTimeOverEarliestCharge",
                 "Time residual over earliest charge;earliest pixel charge [a.u.]; time_{track}-time_{hit} [ns];# entries",
                 charge_bins_,
                 0.0,
                 charge_histo_range_,
                 time_bins,
                 time_xlow,
                 time_xup);

    // Cut histogram
    hCutHisto_ = new TH1F("cutHisto",
                          "number of tracks discarded by different cuts;cut type;tracks",
                          ETrackSelection::kNSelection,
                          0,
                          ETrackSelection::kNSelection);
    hCutHisto_->GetXaxis()->SetBinLabel(1 + ETrackSelection::kAllTrack, "All tracks");
    hCutHisto_->GetXaxis()->SetBinLabel(1 + ETrackSelection::kPassedChi2Ndf, "Passed Chi2/ndof");
    hCutHisto_->GetXaxis()->SetBinLabel(1 + ETrackSelection::kTimestampOnRef, "Timestamp on ref");
    hCutHisto_->GetXaxis()->SetBinLabel(1 + ETrackSelection::kClusterOnDUT, "Cluster on DUT");

    // Timewalk parameter tree
    if(config_.has("timewalk_function")) {
        timewalk_tree_ = new TTree("timewalk_tree", "timewalk_tree");
        timewalk_tree_->Branch("row", &tw_row_, "row/I");
        timewalk_tree_->Branch("col", &tw_col_, "col/I");
        timewalk_tree_->Branch("params", &tw_params_);
        timewalk_tree_->Branch("chi2ndf", &tw_chi2ndf_, "chi2ndf/D");
        timewalk_tree_->Branch("deviceName", &tw_device_name_);
        timewalk_tree_->Branch("timewalk_function", &tw_model_);
    }
    // determining on which type of histogram the timewalk fit should be performed on
    hFitHistogram_ = use_earliest_pixel_ ? hTimeResidualOverEarliestCharge_ : hTimeResidualOverSeedCharge_;
    // per pixel timewalk histograms
    if(per_pixel_) {
        TDirectory* directory = getROOTDirectory();
        TDirectory* local_directory = directory->mkdir("per_pixel");
        if(local_directory == nullptr) {
            throw RuntimeError("Cannot create or access global ROOT directory for module " + this->getUniqueName());
        }
        local_directory->cd();
        for(int x = 0; x < npix_x; ++x) {
            for(int y = 0; y < npix_y; ++y) {
                if(detector_->isWithinROI(x, y)) {
                    if(!use_earliest_pixel_) {
                        std::string hist_name =
                            "hSinglePixelResidualsOverSeedChargeX" + std::to_string(x) + "Y" + std::to_string(y);
                        std::pair<int, int> pixel_ID = std::make_pair(x, y);
                        hTimeResidualOverSeedChargePerPixel_[pixel_ID] = new TH2S(
                            hist_name.c_str(),
                            "Time residual over Seed charge;seed charge [a.u.]; time_{track}-time_{hit} [ns];# entries",
                            charge_bins_,
                            0.0,
                            charge_histo_range_,
                            time_bins,
                            time_xlow,
                            time_xup);
                    } else {
                        std::string hist_name =
                            "hSinglePixelResidualsOverEarliestChargeX" + std::to_string(x) + "Y" + std::to_string(y);
                        std::pair<int, int> pixel_ID = std::make_pair(x, y);
                        hTimeResidualOverEarliestChargePerPixel_[pixel_ID] =
                            new TH2S(hist_name.c_str(),
                                     "Time residual over Earliest charge;Earliest charge [a.u.]; time_{track}-time_{hit} "
                                     "[ns];# entries",
                                     charge_bins_,
                                     0.0,
                                     charge_histo_range_,
                                     time_bins,
                                     time_xlow,
                                     time_xup);
                    }
                }
            }
        }
        // determining on which type of histogram the per pixel timewalk fit should be performed on
        hFitHistogramPerPixel_ =
            use_earliest_pixel_ ? &hTimeResidualOverEarliestChargePerPixel_ : &hTimeResidualOverSeedChargePerPixel_;
    }
}

StatusCode AnalysisTiming::run(const std::shared_ptr<Clipboard>& clipboard) {
    // Get the telescope tracks from the clipboard
    const auto& tracks = clipboard->getData<Track>();

    // Loop over all tracks
    for(const auto& track : tracks) {
        hCutHisto_->Fill(ETrackSelection::kAllTrack);

        // Cut on Chi2/ndof
        if(track->getChi2ndof() > chi2_ndof_cut_) {
            LOG(TRACE) << "Track discarded due to Chi2/ndof";
            continue;
        }
        hCutHisto_->Fill(ETrackSelection::kPassedChi2Ndf);

        // Find cluster for the reference
        const auto timestamp_ref_opt = (this->*ref_timestamp_func_)(track.get());
        if(!timestamp_ref_opt.has_value()) {
            LOG(TRACE) << "Reference has no timestamp, skipping track";
            continue;
        }
        hCutHisto_->Fill(ETrackSelection::kTimestampOnRef);

        // Find associated cluster on the DUT
        const auto* cluster_dut = (this->*dut_cluster_func_)(track.get());
        if(cluster_dut == nullptr) {
            LOG(TRACE) << "DUT has no cluster, skipping track";
            continue;
        }
        hCutHisto_->Fill(ETrackSelection::kClusterOnDUT);

        if(cluster_dut->getSeedPixel()->charge() < charge_cut_) {
            LOG(TRACE) << "DUT seed pixel below charge cut; skipping track";
            continue;
        }
        hCutHisto_->Fill(ETrackSelection::kSufficientSeedCharge);

        // Get time residual
        const auto timestamp_ref = timestamp_ref_opt.value();
        const auto time_residual_cluster = timestamp_ref - cluster_dut->timestamp();
        const auto time_residual_seed = timestamp_ref - cluster_dut->getSeedPixel()->timestamp();
        const auto time_residual_earliest = timestamp_ref - cluster_dut->getEarliestPixel()->timestamp();
        // timewalk seed/earliest charge
        const auto seed_charge = cluster_dut->getSeedPixel()->charge();
        const auto earliest_charge = cluster_dut->getEarliestPixel()->charge();

        LOG(DEBUG) << "Found time residual cluster " << Units::display(time_residual_cluster, {"ps", "ns", "us", "ms"})
                   << " at reference time " << Units::display(timestamp_ref, {"ps", "ns", "us", "ms", "s"});
        LOG(DEBUG) << "Found time residual cluster " << Units::display(time_residual_seed, {"ps", "ns", "us", "ms"})
                   << " at reference time " << Units::display(timestamp_ref, {"ps", "ns", "us", "ms", "s"});
        LOG(DEBUG) << "Found time residual cluster " << Units::display(time_residual_earliest, {"ps", "ns", "us", "ms"})
                   << " at reference time " << Units::display(timestamp_ref, {"ps", "ns", "us", "ms", "s"});

        // Fill basic histograms
        hTimeResidualCluster_->Fill(time_residual_cluster);
        hTimeResidualClusterOverTime_->Fill(static_cast<double>(Units::convert(timestamp_ref, "s")), time_residual_cluster);

        hTimeResidualSeed_->Fill(time_residual_seed);
        hTimeResidualSeedOverTime_->Fill(static_cast<double>(Units::convert(timestamp_ref, "s")), time_residual_seed);

        hTimeResidualEarliest_->Fill(time_residual_earliest);
        hTimeResidualEarliestOverTime_->Fill(static_cast<double>(Units::convert(timestamp_ref, "s")),
                                             time_residual_earliest);

        // Fill 2D histograms
        auto intercept_local = detector_->getLocalIntercept(track.get());
        auto intercept_pixel = detector_->getInterceptPixel(intercept_local);
        auto intercept_inpix = detector_->inPixel(intercept_local);
        hResidualMeanSensorCluster_->Fill(intercept_pixel.first, intercept_pixel.second, time_residual_cluster);
        hResidualMeanInpixCluster_->Fill(intercept_inpix.X(), intercept_inpix.Y(), time_residual_cluster);
        hResidualMeanSensorSeed_->Fill(intercept_pixel.first, intercept_pixel.second, time_residual_seed);
        hResidualMeanInpixSeed_->Fill(intercept_inpix.X(), intercept_inpix.Y(), time_residual_seed);
        hTimeResidualOverSeedCharge_->Fill(seed_charge, time_residual_seed);
        hResidualMeanSensorEarliest_->Fill(intercept_pixel.first, intercept_pixel.second, time_residual_earliest);
        hResidualMeanInpixEarliest_->Fill(intercept_inpix.X(), intercept_inpix.Y(), time_residual_earliest);
        hTimeResidualOverEarliestCharge_->Fill(earliest_charge, time_residual_earliest);

        // per pixel parameters
        if(per_pixel_) {
            if(!use_earliest_pixel_) {
                const auto seed_x = cluster_dut->getSeedPixel()->column();
                const auto seed_y = cluster_dut->getSeedPixel()->row();
                if(detector_->isWithinROI(seed_x, seed_y)) {
                    std::pair<int, int> seed_ID = std::make_pair(seed_x, seed_y);
                    hTimeResidualOverSeedChargePerPixel_[seed_ID]->Fill(seed_charge, time_residual_seed);
                }
            } else {
                const auto earliest_x = cluster_dut->getEarliestPixel()->column();
                const auto earliest_y = cluster_dut->getEarliestPixel()->row();
                if(detector_->isWithinROI(earliest_x, earliest_y)) {
                    std::pair<int, int> earliest_ID = std::make_pair(earliest_x, earliest_y);
                    hTimeResidualOverEarliestChargePerPixel_[earliest_ID]->Fill(earliest_charge, time_residual_earliest);
                }
            }
        }
    }

    // Return value telling analysis to keep running
    return StatusCode::Success;
}

void AnalysisTiming::finalize(const std::shared_ptr<ReadonlyClipboard>&) {
    LOG(INFO) << "Found time residuals in " << hCutHisto_->GetBinContent(1 + ETrackSelection::kClusterOnDUT) << " out of "
              << hCutHisto_->GetBinContent(1 + ETrackSelection::kAllTrack) << " tracks";

    // Fill 2D sensor standard deviation histogram
    for(Int_t nx = 1; nx <= hResidualMeanSensorCluster_->GetNbinsX(); ++nx) {
        for(Int_t ny = 1; ny <= hResidualMeanSensorCluster_->GetNbinsY(); ++ny) {
            const auto std_dev_cluster = hResidualMeanSensorCluster_->GetBinError(nx, ny);
            const auto std_dev_seed = hResidualMeanSensorSeed_->GetBinError(nx, ny);
            const auto std_dev_earliest = hResidualMeanSensorEarliest_->GetBinError(nx, ny);
            if(std_dev_cluster > 0.) {
                hResidualStdDevSensorCluster_->Fill(
                    static_cast<double>(nx - 1), static_cast<double>(ny - 1), std_dev_cluster);
            }
            if(std_dev_seed > 0.) {
                hResidualStdDevSensorSeed_->Fill(static_cast<double>(nx - 1), static_cast<double>(ny - 1), std_dev_seed);
            }
            if(std_dev_earliest > 0.) {
                hResidualStdDevSensorEarliest_->Fill(
                    static_cast<double>(nx - 1), static_cast<double>(ny - 1), std_dev_earliest);
            }
        }
    }
    // Fill 2D inpixel standard deviation histogram
    const auto pitch_x = detector_->getPitch().X();
    const auto pitch_y = detector_->getPitch().Y();
    const auto bin_width_x = pitch_x / hResidualMeanInpixCluster_->GetNbinsX();
    const auto bin_width_y = pitch_y / hResidualMeanInpixCluster_->GetNbinsY();
    for(Int_t nx = 1; nx <= hResidualMeanInpixCluster_->GetNbinsX(); ++nx) {
        for(Int_t ny = 1; ny <= hResidualMeanInpixCluster_->GetNbinsY(); ++ny) {
            const auto std_dev_cluster = hResidualMeanInpixCluster_->GetBinError(nx, ny);
            const auto std_dev_seed = hResidualMeanInpixSeed_->GetBinError(nx, ny);
            const auto std_dev_earliest = hResidualMeanInpixEarliest_->GetBinError(nx, ny);
            if(std_dev_cluster > 0.) {
                const auto x = -0.5 * pitch_x + (nx - 0.5) * bin_width_x;
                const auto y = -0.5 * pitch_y + (ny - 0.5) * bin_width_y;
                hResidualStdDevInpixCluster_->Fill(x, y, std_dev_cluster);
            }
            if(std_dev_seed > 0.) {
                const auto x = -0.5 * pitch_x + (nx - 0.5) * bin_width_x;
                const auto y = -0.5 * pitch_y + (ny - 0.5) * bin_width_y;
                hResidualStdDevInpixSeed_->Fill(x, y, std_dev_seed);
            }
            if(std_dev_earliest > 0.) {
                const auto x = -0.5 * pitch_x + (nx - 0.5) * bin_width_x;
                const auto y = -0.5 * pitch_y + (ny - 0.5) * bin_width_y;
                hResidualStdDevInpixEarliest_->Fill(x, y, std_dev_earliest);
            }
        }
    }

    // Timewalk fit and parameter extraction
    if(config_.has("timewalk_function")) {
        TF1* timewalk_fit = new TF1("timewalk_fit", tw_model_.c_str(), low_TW_cut_, high_TW_cut_);
        tw_device_name_ = detector_->getName();
        // for the global timewalk correction row and col are set to -1 to make sure it doesn't interfere with the per
        // pixel parameters as these values should never bet set otherwise
        tw_row_ = -1;
        tw_col_ = -1;
        int parNum = timewalk_fit->GetNpar();
        // setting starting parameters before fitting
        int j = 0;
        unsigned long l = 0;
        for(auto const& par : tw_params_) {
            timewalk_fit->SetParameter(j, par);
            if(config_.has("timewalk_parameter_limits")) {
                timewalk_fit->SetParLimits(j, tw_params_limits_.at(2 * l), tw_params_limits_.at(2 * l + 1));
            }
            j++;
            l++;
        }

        hFitHistogram_->Fit("timewalk_fit", "R");
        tw_params_.clear();
        for(int par = 0; par < parNum; ++par) {
            tw_params_.push_back(timewalk_fit->GetParameter(par));
        }
        tw_chi2ndf_ = timewalk_fit->GetChisquare() / timewalk_fit->GetNDF();
        timewalk_tree_->Fill();
        // performing fits per pixel assuming they are within ROI
        if(per_pixel_) {
            const auto npix_x = detector_->nPixels().X();
            const auto npix_y = detector_->nPixels().Y();
            for(tw_col_ = 0; tw_col_ < npix_x; ++tw_col_) {
                for(tw_row_ = 0; tw_row_ < npix_y; ++tw_row_) {
                    if(detector_->isWithinROI(tw_col_, tw_row_)) {
                        std::pair<int, int> pixel_ID = std::make_pair(tw_col_, tw_row_);
                        auto hist = hFitHistogramPerPixel_->at(pixel_ID);
                        tw_params_.clear();
                        if(hist->GetEntries() >= TW_minimum_entries_) {
                            hist->Fit("timewalk_fit", "QR");
                            for(int par = 0; par < parNum; ++par) {
                                tw_params_.push_back(timewalk_fit->GetParameter(par));
                            }
                            tw_chi2ndf_ = timewalk_fit->GetChisquare() / timewalk_fit->GetNDF();
                            timewalk_tree_->Fill();
                        }
                    }
                }
            }
        }
    }
}

Cluster* AnalysisTiming::get_dut_cluster_associated(const Track* track) const {
    if(track->getAssociatedClusters(detector_name_).size() > 0) {
        return track->getClosestCluster(detector_name_);
    }
    return nullptr;
}

Cluster* AnalysisTiming::get_dut_cluster_tracking(const Track* track) const {
    return track->getClusterFromDetector(detector_name_);
}

std::optional<double> AnalysisTiming::get_ref_timestamp_dut(const Track* track) const {
    if(track->getAssociatedClusters(reference_name_).size() > 0) {
        // getClosestCluster never returns nullptr
        return track->getClosestCluster(reference_name_)->timestamp();
    }
    return std::nullopt;
}

std::optional<double> AnalysisTiming::get_ref_timestamp_plane(const Track* track) const {
    const auto* cluster_ref = track->getClusterFromDetector(reference_name_);
    if(cluster_ref != nullptr) {
        return cluster_ref->timestamp();
    }
    return std::nullopt;
}

std::optional<double> AnalysisTiming::get_ref_timestamp_track(const Track* track) const {
    const auto track_timestamp = track->timestamp();
    return (track_timestamp == 0.) ? std::nullopt : std::optional(track_timestamp);
}
