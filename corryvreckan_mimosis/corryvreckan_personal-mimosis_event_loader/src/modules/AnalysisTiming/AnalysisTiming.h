/**
 * @file
 * @brief Definition of module AnalysisTiming
 *
 * @copyright Copyright (c) 2019-2024 CERN and the Corryvreckan authors.
 * This software is distributed under the terms of the MIT License, copied verbatim in the file "LICENSE.md".
 * In applying this license, CERN does not waive the privileges and immunities granted to it by virtue of its status as an
 * Intergovernmental Organization or submit itself to any jurisdiction.
 * SPDX-License-Identifier: MIT
 */

#include <memory>
#include <optional>
#include <string>

#include <TF1.h>
#include <TH1D.h>
#include <TH1F.h>
#include <TH2F.h>
#include <TProfile2D.h>
#include <TTree.h>

#include "core/module/Module.hpp"

namespace corryvreckan {
    class Cluster;
    class Track;

    /** @ingroup Modules
     * @brief Module to analyse the timing between two detectors
     */
    class AnalysisTiming : public Module {
    public:
        /**
         * @brief Constructor of this module
         * @param config Configuration object for this module as retrieved from the steering file
         * @param detector Pointer to the detector for this module instance
         */
        AnalysisTiming(Configuration& config, std::shared_ptr<Detector> detector);

        /**
         * @brief Initialise function of this module
         */
        void initialize() override;

        /**
         * @brief Run function of this module
         */
        StatusCode run(const std::shared_ptr<Clipboard>& clipboard) override;

        /**
         * @brief Finalise function of this module
         */
        void finalize(const std::shared_ptr<ReadonlyClipboard>& clipboard) override;

        class InvalidDetectorRoleError : public ConfigurationError {
        public:
            InvalidDetectorRoleError(const Detector* detector) {
                error_message_ = "Role \"" + std::string(magic_enum::enum_name(detector->getRoles())) + "\" of detector \"" +
                                 detector->getName() + "\" is not supported in AnalysisTiming module";
            }
        };

    private:
        // Enum for cut histogram
        enum ETrackSelection : int {
            kAllTrack = 0,
            kPassedChi2Ndf,
            kTimestampOnRef,
            kClusterOnDUT,
            kNSelection,
            kSufficientSeedCharge,
        };

        // Enum for defining how to extract reference timestamp
        enum class TimestampReferenceType {
            DUT,   // Use associated cluster from different detector
            PLANE, // Use track cluster from different detector
            TRACK, // Use track timestamp
        };

        /**
         * @brief Get closest associated cluster for DUT
         */
        Cluster* get_dut_cluster_associated(const Track* track) const;

        /**
         * @brief Get cluster used in track for DUT
         */
        Cluster* get_dut_cluster_tracking(const Track* track) const;

        // Function pointer type for get_dut_cluster_associated and get_dut_cluster_tracking
        using DutClusterFunc = decltype(&AnalysisTiming::get_dut_cluster_associated);

        /**
         * @brief Get reference timestamp from closest associated cluster
         */
        std::optional<double> get_ref_timestamp_dut(const Track* track) const;

        /**
         * @brief Get reference timestamp from cluster used in track
         */
        std::optional<double> get_ref_timestamp_plane(const Track* track) const;

        /**
         * @brief Get reference timestamp from track timestamp
         */
        std::optional<double> get_ref_timestamp_track(const Track* track) const;

        // Function pointer type for get_ref_timestamp_dut, get_ref_timestamp_plane and get_ref_timestamp_track
        using RefTimestampFunc = decltype(&AnalysisTiming::get_ref_timestamp_dut);

    private:
        // Detector variables
        std::shared_ptr<Detector> detector_;
        std::string detector_name_;
        DutClusterFunc dut_cluster_func_;
        std::string reference_name_;
        RefTimestampFunc ref_timestamp_func_;
        // Cuts
        double chi2_ndof_cut_;

        // Histograms
        TH1D* hTimeResidualCluster_;
        TH2F* hTimeResidualClusterOverTime_;

        TH1D* hTimeResidualSeed_;
        TH2F* hTimeResidualSeedOverTime_;

        TH1D* hTimeResidualEarliest_;
        TH2F* hTimeResidualEarliestOverTime_;

        TProfile2D* hResidualMeanSensorCluster_;
        TProfile2D* hResidualStdDevSensorCluster_;
        TProfile2D* hResidualMeanInpixCluster_;
        TProfile2D* hResidualStdDevInpixCluster_;

        TProfile2D* hResidualStdDevSensorSeed_;
        TProfile2D* hResidualMeanInpixSeed_;
        TProfile2D* hResidualStdDevInpixSeed_;
        TProfile2D* hResidualMeanSensorSeed_;

        TProfile2D* hResidualStdDevSensorEarliest_;
        TProfile2D* hResidualMeanInpixEarliest_;
        TProfile2D* hResidualStdDevInpixEarliest_;
        TProfile2D* hResidualMeanSensorEarliest_;

        TH1F* hCutHisto_;
        TH2F* hTimeResidualOverSeedCharge_;
        TH2F* hTimeResidualOverEarliestCharge_;
        std::map<std::pair<int, int>, TH2S*> hTimeResidualOverSeedChargePerPixel_;
        std::map<std::pair<int, int>, TH2S*> hTimeResidualOverEarliestChargePerPixel_;

        TH2F* hFitHistogram_;
        std::map<std::pair<int, int>, TH2S*>* hFitHistogramPerPixel_;

        // Histogram settings
        double time_range_;
        double time_binning_;
        double time_offset_;
        ROOT::Math::XYPoint inpixel_bin_size_;

        // Histogram settings for timewalk plots
        uint16_t charge_bins_;
        double charge_histo_range_;
        double low_TW_cut_;
        double high_TW_cut_;
        uint16_t TW_minimum_entries_;
        bool per_pixel_;
        bool use_earliest_pixel_;
        double charge_cut_;

        // TTree for timewalk correction parameters
        TTree* timewalk_tree_;
        int tw_col_, tw_row_;
        double tw_chi2ndf_;
        std::vector<double> tw_params_, tw_params_limits_;
        std::unique_ptr<TFormula> timewalk_function_;
        std::string tw_device_name_, tw_model_;
    };

} // namespace corryvreckan
