/**
 * @file
 * @brief Implementation of module AnalysisWaveform
 *
 * @copyright Copyright (c) 2024 CERN and the Corryvreckan authors.
 * This software is distributed under the terms of the MIT License, copied verbatim in the file "LICENSE.md".
 * In applying this license, CERN does not waive the privileges and immunities granted to it by virtue of its status as an
 * Intergovernmental Organization or submit itself to any jurisdiction.
 * SPDX-License-Identifier: MIT
 */

#include "AnalysisWaveform.h"

#include "objects/DigitizedWaveform.hpp"
#include "objects/Pixel.hpp"
#include "objects/Waveform.hpp"

#include <TCanvas.h>
#include <TF1.h>
#include <TFitResult.h>
#include <TGraph.h>
#include <TLine.h>
#include <TMath.h>
#include <TProfile.h>
#include <TVirtualFFT.h>

// #include <iostream>
#include <fstream>

using namespace corryvreckan;

AnalysisWaveform::AnalysisWaveform(Configuration& config, std::shared_ptr<Detector> detector)
    : Module(config, detector), m_detector(detector) {

    LOG(DEBUG) << "Loading config parameters";

    hist_range_baseline_ = config_.get<ROOT::Math::XYPoint>("hist_range_baseline", {-0.5, 0.5});
    hist_range_amplitude_ = config_.get<ROOT::Math::XYPoint>("hist_range_amplitude", {-0.1, 0.5});
    hist_range_charge_ = config_.get<ROOT::Math::XYPoint>("hist_range_charge", {0, 5000});
    hist_range_ToA_ = config_.get<ROOT::Math::XYPoint>("hist_range_ToA", {-600., 300.});
    hist_range_ToT_ = config_.get<ROOT::Math::XYPoint>("hist_range_ToT", {0., 600.});
    hist_range_risetime_ = config_.get<ROOT::Math::XYPoint>("hist_range_risetime", {0., 300.});
    hist_range_noiseStdDev_ = config_.get<ROOT::Math::XYPoint>("hist_range_noiseStdDev", {0., 200.});

    chi2_ndof_cut_ = config_.get<double>("chi2ndof_cut", 3.);
    spatial_cut_sensoredge_ = config_.get<double>("spatial_cut_sensoredge", 0.5);
    ignore_neighbors_masked_ = config_.get<bool>("ignore_neighbors_masked", true);
    time_cut_frameedge_ = config_.get<double>("time_cut_frameedge", Units::get<double>(20, "ns"));
    use_closest_cluster_ = config_.get<bool>("use_closest_cluster", true);

    config_.setDefault<ROOT::Math::XYPoint>("inpixel_bin_size", {Units::get(0.5, "um"), Units::get(0.5, "um")});
    if(config_.getArray<double>("inpixel_bin_size").size() == 2) {
        inpixel_bin_size_ = config_.get<ROOT::Math::XYPoint>("inpixel_bin_size");
    } else {
        auto binsize = config_.get<double>("inpixel_bin_size");
        inpixel_bin_size_ = ROOT::Math::XYPoint(binsize, binsize);
    }
}

void AnalysisWaveform::initialize() {
    std::string title = "Baseline (seed of cluster seed with assoc track);Baseline [V]";
    hSeed_Baseline_Assoc =
        new TH1D("Seed_Baseline_Assoc", title.c_str(), n_bins_, hist_range_baseline_.X(), hist_range_baseline_.Y());

    title = "Amplitude (seed of cluster with assoc track);Amplitude [V]";
    hSeed_Amplitude_Assoc =
        new TH1D("Seed_Amplitude_Assoc", title.c_str(), n_bins_, hist_range_amplitude_.X(), hist_range_amplitude_.Y());

    title = "Risetime (seed of cluster with assoc track);Risetime [ns]";
    hSeed_Risetime_Assoc =
        new TH1D("Seed_Risetime_Assoc", title.c_str(), n_bins_, hist_range_risetime_.X(), hist_range_risetime_.Y());

    title = "Falltime (seed of cluster with assoc track);Falltime [ns]";
    hSeed_Falltime_Assoc = new TH1D("Seed_Falltime_Assoc", title.c_str(), n_bins_, hist_range_ToT_.X(), hist_range_ToT_.Y());

    title = "Time of Arrival (seed of cluster associated to track; ToA [ns]";
    hSeed_ToA_Assoc = new TH1D("Seed_ToA_Assoc", title.c_str(), n_bins_, hist_range_ToA_.X(), hist_range_ToA_.Y());

    title = "Time over Threshold (seed of cluster with assoc track);ToT [ns]";
    hSeed_ToT_Assoc = new TH1D("Seed_ToT_Assoc", title.c_str(), n_bins_, hist_range_ToT_.X(), hist_range_ToT_.Y());

    title = "Noise Std Dev (seed of cluster with assoc track);Noise Std Dev [e]";
    hSeed_NoiseStdDev_Assoc =
        new TH1D("Seed_NoiseStdDev_Assoc", title.c_str(), n_bins_, hist_range_noiseStdDev_.X(), hist_range_noiseStdDev_.Y());

    title = "Charge (cluster seed with assoc track);Charge [e]";
    hSeed_Charge_Assoc =
        new TH1D("Seed_Charge_Assoc", title.c_str(), n_bins_, hist_range_charge_.X(), hist_range_charge_.Y());

    title = "Cluster Charge (cluster with assoc track);Charge [e]";
    hCluster_Charge = new TH1D("Cluster_Charge", title.c_str(), n_bins_, hist_range_charge_.X(), hist_range_charge_.Y());

    // --- risetime vs position profiles

    title = "Risetime vs local x (seed of cluster with assoc track); x_{track} [#mum]; Risetime [ns]";
    pSeed_Risetime_vs_X = new TProfile("Seed_Risetime_vs_X", title.c_str(), 35, 0., m_detector->getSize().X() * 1000);

    title = "Risetime vs local y (seed of cluster with assoc track); y_{track} [#mum]; Risetime [ns]";
    pSeed_Risetime_vs_Y = new TProfile("Seed_Risetime_vs_Y", title.c_str(), 35, 0., m_detector->getSize().Y() * 1000);

    title = "Risetime vs Column (seed of cluster with assoc track));Column; Risetime [ns]";
    pSeed_Risetime_vs_Col = new TProfile("Seed_Risetime_vs_Col", title.c_str(), 35, -0.5, m_detector->nPixels().X() - 0.5);

    title = "Risetime vs Row (seed of cluster with assoc track);ToT [ns]; Risetime [ns]";
    pSeed_Risetime_vs_Row = new TProfile("Seed_Risetime_vs_Row", title.c_str(), 35, -0.5, m_detector->nPixels().Y() - 0.5);

    // --- some 2D histograms

    title = "Amplitude vs Time over Threshold (seed of cluster with assoc track);ToT [ns];Amplitude [V]";
    hSeed_Amplitude_vs_ToT_Assoc = new TH2D("Seed_Amplitude_vs_ToT_Assoc",
                                            title.c_str(),
                                            n_bins_,
                                            hist_range_ToT_.X(),
                                            hist_range_ToT_.Y(),
                                            n_bins_,
                                            hist_range_amplitude_.X(),
                                            hist_range_amplitude_.Y());

    title = "Amplitude vs Risetime (seed of cluster with assoc track);Amplitude [V];Risetime [ns]";
    hSeed_Risetime_vs_Amplitude_Assoc = new TH2D("Seed_Amplitude_vs_Risetime_Assoc",
                                                 title.c_str(),
                                                 n_bins_,
                                                 hist_range_amplitude_.X(),
                                                 hist_range_amplitude_.Y(),
                                                 n_bins_,
                                                 hist_range_risetime_.X(),
                                                 hist_range_risetime_.Y());

    title = "Seed Charge vs ToA (seed of cluster with assoc track);Charge [e];ToA [ns]";
    hSeed_ToA_vs_Charge = new TH2D("Seed_Charge_vs_ToA",
                                   title.c_str(),
                                   n_bins_,
                                   hist_range_charge_.X(),
                                   hist_range_charge_.Y(),
                                   n_bins_,
                                   hist_range_ToA_.X(),
                                   hist_range_ToA_.Y());

    // ---  adding in pixel plots

    auto pitch_x = m_detector->getPitch().X() * 1000.; // convert mm -> um
    auto pitch_y = m_detector->getPitch().Y() * 1000.; // convert mm -> um
    auto nbins_x = static_cast<int>(std::ceil(m_detector->getPitch().X() / inpixel_bin_size_.x()));
    auto nbins_y = static_cast<int>(std::ceil(m_detector->getPitch().Y() / inpixel_bin_size_.y()));

    title = "Mean ToA map; in-pixel x_{track} [#mum];in-pixel y_{track} [#mum]; ToA [ns]";
    pSeed_ToA_inpix = new TProfile2D("pSeed_ToA_inpix",
                                     title.c_str(),
                                     nbins_x,
                                     -pitch_x / 2.,
                                     pitch_x / 2.,
                                     nbins_y,
                                     -pitch_y / 2.,
                                     pitch_y / 2.,
                                     hist_range_ToA_.X(),
                                     hist_range_ToA_.Y());

    title = "Mean Risetime map; in-pixel x_{track} [#mum];in-pixel y_{track} [#mum]; Risetime [ns]";
    pSeed_Risetime_inpix = new TProfile2D("pSeed_Risetime_inpix",
                                          title.c_str(),
                                          nbins_x,
                                          -pitch_x / 2.,
                                          pitch_x / 2.,
                                          nbins_y,
                                          -pitch_y / 2.,
                                          pitch_y / 2.,
                                          hist_range_risetime_.X(),
                                          hist_range_risetime_.Y());

    title = "Mean Amplitude map; in-pixel x_{track} [#mum];in-pixel y_{track} [#mum]; Amplitude [V]";
    pSeed_Amplitude_inpix = new TProfile2D("pSeed_Amplitude_inpix",
                                           title.c_str(),
                                           nbins_x,
                                           -pitch_x / 2.,
                                           pitch_x / 2.,
                                           nbins_y,
                                           -pitch_y / 2.,
                                           pitch_y / 2.,
                                           hist_range_amplitude_.X(),
                                           hist_range_amplitude_.Y());

    title = "Mean Falltime map; in-pixel x_{track} [#mum];in-pixel y_{track} [#mum]; Falltime [ns]";
    pSeed_Falltime_inpix = new TProfile2D("pSeed_Falltime_inpix",
                                          title.c_str(),
                                          nbins_x,
                                          -pitch_x / 2.,
                                          pitch_x / 2.,
                                          nbins_y,
                                          -pitch_y / 2.,
                                          pitch_y / 2.,
                                          hist_range_ToT_.X(),
                                          hist_range_ToT_.Y());

    title = "Mean ToT map; in-pixel x_{track} [#mum];in-pixel y_{track} [#mum]; ToT [ns]";
    pSeed_ToT_inpix = new TProfile2D("pSeed_ToT_inpix",
                                     title.c_str(),
                                     nbins_x,
                                     -pitch_x / 2.,
                                     pitch_x / 2.,
                                     nbins_y,
                                     -pitch_y / 2.,
                                     pitch_y / 2.,
                                     hist_range_ToT_.X(),
                                     hist_range_ToT_.Y());

    title = m_detector->getName() + " Chip risetime map;x [px];y [px];Risetime [ns]";
    hChipRisetimeMap_trackPos_TProfile = new TProfile2D("chipRisetimeMap",
                                                        title.c_str(),
                                                        nbins_x,
                                                        -0.5,
                                                        m_detector->nPixels().X() - 0.5,
                                                        nbins_y,
                                                        -0.5,
                                                        m_detector->nPixels().Y() - 0.5,
                                                        hist_range_risetime_.X(),
                                                        hist_range_risetime_.Y());

    title = m_detector->getName() + " Chip amplitude map;x [px];y [px];Amplitude [V]";
    hChipAmplitudeMap_trackPos_TProfile = new TProfile2D("chipAmplitudeMap",
                                                         title.c_str(),
                                                         nbins_x,
                                                         -0.5,
                                                         m_detector->nPixels().X() - 0.5,
                                                         nbins_y,
                                                         -0.5,
                                                         m_detector->nPixels().Y() - 0.5,
                                                         hist_range_amplitude_.X(),
                                                         hist_range_amplitude_.Y());

    title = m_detector->getName() + " Chip falltime map;x [px];y [px];Falltime [ns]";
    hChipFalltimeMap_trackPos_TProfile = new TProfile2D("chipFalltimeMap",
                                                        title.c_str(),
                                                        nbins_x,
                                                        -0.5,
                                                        m_detector->nPixels().X() - 0.5,
                                                        nbins_y,
                                                        -0.5,
                                                        m_detector->nPixels().Y() - 0.5,
                                                        hist_range_ToT_.X(),
                                                        hist_range_ToT_.Y());

    title = m_detector->getName() + " Chip ToA map;x [px];y [px];ToA [ns]";
    hChipToAMap_trackPos_TProfile = new TProfile2D("chipToAMap",
                                                   title.c_str(),
                                                   nbins_x,
                                                   -0.5,
                                                   m_detector->nPixels().X() - 0.5,
                                                   nbins_y,
                                                   -0.5,
                                                   m_detector->nPixels().Y() - 0.5,
                                                   hist_range_ToA_.X(),
                                                   hist_range_ToA_.Y());

    title = m_detector->getName() + " Chip ToT map;x [px];y [px];ToT [ns]";
    hChipToTMap_trackPos_TProfile = new TProfile2D("chipToTMap",
                                                   title.c_str(),
                                                   nbins_x,
                                                   -0.5,
                                                   m_detector->nPixels().X() - 0.5,
                                                   nbins_y,
                                                   -0.5,
                                                   m_detector->nPixels().Y() - 0.5,
                                                   hist_range_ToT_.X(),
                                                   hist_range_ToT_.Y());
}

bool AnalysisWaveform::checkTrack(const std::shared_ptr<Track>& track) {
    // Check if it intercepts the DUT
    if(track->getChi2ndof() > chi2_ndof_cut_) {
        LOG(DEBUG) << " -- track discarded, Chi2/ndof to high: " << track->getChi2ndof();
        return false;
    }

    // Check if it intercepts the DUT
    if(!m_detector->hasIntercept(track.get(), spatial_cut_sensoredge_)) {
        LOG(DEBUG) << " -- track discarded, is outside DUT area";
        return false;
    }

    // Check that track is within region of interest using winding number algorithm
    if(!m_detector->isWithinROI(track.get())) {
        LOG(DEBUG) << " -- track discarded, is outside DUT region of interest";
        return false;
    }

    // Check that it doesn't go through/near a masked pixel
    if(m_detector->hitMasked(track.get(), (ignore_neighbors_masked_ ? 1.0 : 0.0))) {
        LOG(DEBUG) << " -- track discarded, is close to masked pixel";
        return false;
    }

    return true;
}

StatusCode AnalysisWaveform::run(const std::shared_ptr<Clipboard>& clipboard) {

    // Get the telescope tracks from the clipboard
    auto tracks = clipboard->getData<Track>();

    // Loop over all tracks
    for(auto& track : tracks) {

        // DUT geometry, chi2 etc...
        if(!checkTrack(track)) {
            continue;
        }

        // Get the event:
        auto event = clipboard->getEvent();

        // Discard tracks which are very close to the frame edges
        if(fabs(track->timestamp() - event->end()) < time_cut_frameedge_) {
            // Late edge - eventEnd points to the end of the frame`
            LOG(DEBUG) << " - track close to end of readout frame: "
                       << Units::display(fabs(track->timestamp() - event->end()), {"us", "ns"}) << " at "
                       << Units::display(track->timestamp(), {"us"});
            continue;
        } else if(fabs(track->timestamp() - event->start()) < time_cut_frameedge_) {
            // Early edge - eventStart points to the beginning of the frame
            LOG(DEBUG) << " - track close to start of readout frame: "
                       << Units::display(fabs(track->timestamp() - event->start()), {"us", "ns"}) << " at "
                       << Units::display(track->timestamp(), {"us"});
            continue;
        }

        // interpolate track to the DUT plane
        auto global_intercept = m_detector->getIntercept(track.get());
        auto local_intercept = m_detector->globalToLocal(global_intercept);

        // Calculate in-pixel position of track in microns
        auto inpixel = m_detector->inPixel(local_intercept);
        auto xmod_um = inpixel.X() * 1000.; // convert mm -> um
        auto ymod_um = inpixel.Y() * 1000.; // convert mm -> um

        LOG(DEBUG) << "Looking at next track";

        for(auto assoc_cluster : track->getAssociatedClusters(m_detector->getName())) {

            LOG(DEBUG) << " - Looking at next associated DUT cluster";

            // if closest cluster should be used continue if current associated cluster is not the closest one
            if(use_closest_cluster_ && track->getClosestCluster(m_detector->getName()) != assoc_cluster) {
                continue;
            }

            LOG(DEBUG) << " - filling histograms for cluster with associated track";

            auto seed_pixel = assoc_cluster->getSeedPixel();
            auto seed_waveform = dynamic_cast<const DigitizedWaveform*>(seed_pixel);

            // fill global histograms
            hSeed_Charge_Assoc->Fill(seed_pixel->charge());
            hCluster_Charge->Fill(assoc_cluster->charge());

            // seed pixel waveform plots
            if(seed_waveform) {
                if(!clipboard->getEvent()->triggerList().empty()) {
                    LOG(DEBUG) << "triggerID " << clipboard->getEvent()->triggerList().begin()->first
                               << " found associated waveform on DUT, filling histograms";
                }

                hSeed_Baseline_Assoc->Fill(seed_waveform->getBaseline());
                hSeed_Amplitude_Assoc->Fill(seed_waveform->getAmplitude());
                hSeed_Risetime_Assoc->Fill(seed_waveform->getRisetime());
                hSeed_Falltime_Assoc->Fill(seed_waveform->getFalltime());
                hSeed_ToA_Assoc->Fill(seed_waveform->getToA());
                hSeed_ToT_Assoc->Fill(seed_waveform->getToT());
                hSeed_NoiseStdDev_Assoc->Fill(seed_waveform->getNoiseSTD());

                pSeed_Risetime_vs_X->Fill(local_intercept.X() * 1000, seed_waveform->getRisetime());
                pSeed_Risetime_vs_Y->Fill(local_intercept.Y() * 1000, seed_waveform->getRisetime());
                auto local_intercept_col = m_detector->getColumn(local_intercept);
                auto local_intercept_row = m_detector->getRow(local_intercept);
                pSeed_Risetime_vs_Col->Fill(local_intercept_col, seed_waveform->getRisetime());
                pSeed_Risetime_vs_Row->Fill(local_intercept_row, seed_waveform->getRisetime());

                hSeed_Amplitude_vs_ToT_Assoc->Fill(seed_waveform->getToT(), seed_waveform->getAmplitude());
                hSeed_Risetime_vs_Amplitude_Assoc->Fill(seed_waveform->getAmplitude(), seed_waveform->getRisetime());
                hSeed_ToA_vs_Charge->Fill(seed_pixel->charge(), seed_waveform->getToA());

                pSeed_ToA_inpix->Fill(xmod_um, ymod_um, seed_waveform->getToA());
                pSeed_Risetime_inpix->Fill(xmod_um, ymod_um, seed_waveform->getRisetime());
                pSeed_Amplitude_inpix->Fill(xmod_um, ymod_um, seed_waveform->getAmplitude());
                pSeed_Falltime_inpix->Fill(xmod_um, ymod_um, seed_waveform->getFalltime());
                pSeed_ToT_inpix->Fill(xmod_um, ymod_um, seed_waveform->getToT());
                hChipRisetimeMap_trackPos_TProfile->Fill(
                    local_intercept_col, local_intercept_row, seed_waveform->getRisetime());
                hChipAmplitudeMap_trackPos_TProfile->Fill(
                    local_intercept_col, local_intercept_row, seed_waveform->getAmplitude());
                hChipFalltimeMap_trackPos_TProfile->Fill(
                    local_intercept_col, local_intercept_row, seed_waveform->getFalltime());
                hChipToAMap_trackPos_TProfile->Fill(local_intercept_col, local_intercept_row, seed_waveform->getToA());
                hChipToTMap_trackPos_TProfile->Fill(local_intercept_col, local_intercept_row, seed_waveform->getToT());
            } else {
                LOG(WARNING) << "no digitized waveform data found for seed pixel";
            }
        }
    }

    // Return value telling analysis to keep running
    return StatusCode::Success;
}

void AnalysisWaveform::finalize(const std::shared_ptr<ReadonlyClipboard>&) {
    LOG(DEBUG) << "Finalizing AnalysisWaveform module";
}
