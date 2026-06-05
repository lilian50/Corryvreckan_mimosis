/**
 * @file
 * @brief Definition of module AnalysisWaveform
 *
 * @copyright Copyright (c) 2024 CERN and the Corryvreckan authors.
 * This software is distributed under the terms of the MIT License, copied verbatim in the file "LICENSE.md".
 * In applying this license, CERN does not waive the privileges and immunities granted to it by virtue of its status as an
 * Intergovernmental Organization or submit itself to any jurisdiction.
 * SPDX-License-Identifier: MIT
 */

#pragma once

#include <TCanvas.h>
#include <TH1F.h>
#include <TH2F.h>
#include <TProfile.h>
#include <TProfile2D.h>

#include <iostream>

#include "core/module/Module.hpp"
#include "objects/Cluster.hpp"
#include "objects/DigitizedWaveform.hpp"
#include "objects/Pixel.hpp"
#include "objects/Track.hpp"

namespace corryvreckan {
    /** @ingroup Modules
     * @brief Module to do function
     *
     * More detailed explanation of module
     */
    class AnalysisWaveform : public Module {

    public:
        /**
         * @brief Constructor for this detector module
         * @param config Configuration object for this module as retrieved from the steering file
         * @param detector Pointer to the detector for this module instance
         */
        AnalysisWaveform(Configuration& config, std::shared_ptr<Detector> detector);

        void initialize() override;
        StatusCode run(const std::shared_ptr<Clipboard>& clipboard) override;
        void finalize(const std::shared_ptr<ReadonlyClipboard>& clipboard) override;

    private:
        std::shared_ptr<Detector> m_detector;

        /**
         * @brief Check if track is within the specified selection criteria
         * @param track The track to check
         * @return true if the track is valid, false otherwise
         */
        bool checkTrack(const std::shared_ptr<Track>& track);

        // -- Histograms --
        const int n_bins_ = 500; // number of bins for histograms
        const std::string unit_t_ = "ns";
        const std::string unit_A_ = "V";

        TH1D* hSeed_Baseline_Assoc;
        TH1D* hSeed_Amplitude_Assoc;
        TH1D* hSeed_Risetime_Assoc;
        TH1D* hSeed_Falltime_Assoc;
        TH1D* hSeed_ToA_Assoc;
        TH1D* hSeed_ToT_Assoc;
        TH1D* hSeed_NoiseStdDev_Assoc;

        TH1D* hSeed_Charge_Assoc;
        TH1D* hCluster_Charge;

        TProfile* pSeed_Risetime_vs_X;
        TProfile* pSeed_Risetime_vs_Y;
        TProfile* pSeed_Risetime_vs_Row;
        TProfile* pSeed_Risetime_vs_Col;

        TH2D* hSeed_Amplitude_vs_ToT_Assoc;
        TH2D* hSeed_Risetime_vs_Amplitude_Assoc;
        TH2D* hSeed_ToA_vs_Charge;

        TProfile2D* pSeed_ToA_inpix;
        TProfile2D* pSeed_Risetime_inpix;
        TProfile2D* pSeed_Amplitude_inpix;
        TProfile2D* pSeed_Falltime_inpix;
        TProfile2D* pSeed_ToT_inpix;
        TProfile2D* hChipRisetimeMap_trackPos_TProfile;
        TProfile2D* hChipAmplitudeMap_trackPos_TProfile;
        TProfile2D* hChipFalltimeMap_trackPos_TProfile;
        TProfile2D* hChipToAMap_trackPos_TProfile;
        TProfile2D* hChipToTMap_trackPos_TProfile;

        // -- config parameters --
        ROOT::Math::XYPoint hist_range_baseline_;
        ROOT::Math::XYPoint hist_range_amplitude_;
        ROOT::Math::XYPoint hist_range_charge_;
        ROOT::Math::XYPoint hist_range_ToA_;
        ROOT::Math::XYPoint hist_range_ToT_;
        ROOT::Math::XYPoint hist_range_risetime_;
        ROOT::Math::XYPoint hist_range_noiseStdDev_;
        ROOT::Math::XYPoint inpixel_bin_size_;
        double chi2_ndof_cut_;
        double spatial_cut_sensoredge_;
        bool ignore_neighbors_masked_;
        double time_cut_frameedge_;
        bool use_closest_cluster_;
    };

} // namespace corryvreckan
