/**
 * @file
 * @brief Definition of module WaveformDigitizer
 *
 * @copyright Copyright (c) 2024 CERN and the Corryvreckan authors.
 * This software is distributed under the terms of the MIT License, copied verbatim in the file "LICENSE.md".
 * In applying this license, CERN does not waive the privileges and immunities granted to it by virtue of its status as an
 * Intergovernmental Organization or submit itself to any jurisdiction.
 * SPDX-License-Identifier: MIT
 */

#pragma once

#include <TCanvas.h>
#include <TDirectory.h>
#include <TH1F.h>
#include <TH2F.h>

#include <iostream>
#include <optional>

#include "core/module/Module.hpp"
#include "core/utils/exceptions.h"
#include "objects/Cluster.hpp"
#include "objects/DigitizedWaveform.hpp"
#include "objects/Pixel.hpp"
#include "objects/Track.hpp"
#include "objects/Waveform.hpp"

namespace corryvreckan {
    /** @ingroup Modules
     * @brief Module to digitize waveforms and derive parameters like amplitude, ToA, ToT, etc.
     */
    class WaveformDigitizer : public Module {

        // -- define some enum classes for handling of configuration parameters --

        // there will probably be more methods in the future, e.g. INTEGRAL
        // ToDo needs to be implemented
        enum class ChargeParameter {
            AMPLITUDE,
            TOT,
        };

        enum class SmoothingMethod {
            NONE,
            SMA,
        };

        enum class GenerateRoot {
            NONE,
            FAILED,
            HITS,
            ALL,
        };

        struct WaveFormParams {
            std::optional<double> est_baseline{};
            std::optional<double> est_noise_std{};
            std::optional<double> est_amplitude{};
            std::optional<double> est_ToP{};
            std::optional<double> est_charge{};
            bool is_over_thr{false};

            std::optional<double> eval_baseline{};
            std::optional<double> eval_noise_std{};
            std::optional<double> eval_amplitude{};
            std::optional<double> eval_charge{};
            std::optional<double> eval_risetime{};
            std::optional<double> eval_falltime{};
            std::optional<double> eval_ToA{};
            std::optional<double> eval_ToA_CFD{};
            std::optional<double> eval_ToT{};
            std::optional<double> eval_ToP{};
            std::optional<double> eval_chi2red_rise{};
            std::optional<double> eval_chi2red_fall{};
            int eval_fails{0};
            int eval_fit_fails{0};
            bool eval_success{false};
        };

        class EvaluationError : public Exception {
        public: /**
                 * @brief We want to throw an error if the evaluation fails. To count fails.
                 * @param what_arg Text describing the evaluation error
                 */
            explicit EvaluationError(std::string what_arg) : Exception(std::move(what_arg)) {}
        };

    public:
        /**
         * @brief Constructor for this detector module
         * @param config Configuration object for this module as retrieved from the steering file
         * @param detector Pointer to the detector for this module instance
         */
        WaveformDigitizer(Configuration& config, std::shared_ptr<Detector> detector);

        /**
         * @brief [Initialise this module]
         */
        void initialize() override;

        /**
         * @brief [Run the function of this module]
         */
        StatusCode run(const std::shared_ptr<Clipboard>& clipboard) override;

        /**
         * @brief [Finalise module]
         */
        void finalize(const std::shared_ptr<ReadonlyClipboard>& clipboard) override;

    private:
        std::shared_ptr<Detector> m_detector;

        // -- main function for waveform analysis --

        /**
         * @brief Estimate basic waveform parameters like baseline and amplitude.
         *
         * @param histWF Histogram of the waveform
         * @param wfParams Structure containing the waveform parameters
         * @param pix_col Column of the pixel (for calibration)
         * @param pix_row Row of the pixel (for calibration)
         *
         */
        void estimate(TH1D* histWF, WaveFormParams& wfParams, int pix_col, int pix_row);

        /**
         * @brief Evaluate the waveform. This is the heart of the module, where most of the waveform parameters are derived.
         *
         * @param histWF Histogram of the waveform
         * @param wfParams Structure containing the waveform parameters
         * @param pix_col Column of the pixel (for calibration)
         * @param pix_row Row of the pixel (for calibration)
         *
         * @return bool indicating whether the evaluation was successful or not.
         */
        bool evaluate(TH1D* histWF, WaveFormParams& wfParams, int pix_col, int pix_row);

        // -- plotting --

        /**
         * @brief We get an array as waveform data and fill a histogram with it. Applies smoothing if configured.
         *
         * @param histWF Histogram for the waveform
         * @param histBase Base histogram
         * @param wf Vector containing the waveform data
         */
        void fill_waveform_hist(TH1D* histWF, TH1D* histBase, std::vector<double> wf);

        /**
         * @brief Write the waveform histograms, and further plots to the root file, if configured.
         *
         * @param histWF Histogram of the waveform
         * @param histBase Histogram of the baseline
         * @param wfParams Structure containing the waveform parameters
         * @param i_evt Event number
         * @param pixel_col Column of the pixel
         * @param pixel_row Row of the pixel
         */
        void write_waveform_plots(
            TH1D* histWF, TH1D* histBase, const WaveFormParams& wfParams, long int i_evt, int pixel_col, int pixel_row);

        /**
         * @brief Fill the results of the waveform evaluation into histograms.
         *
         * @param wfParams Structure containing the waveform parameters
         * @param pixel_col Column of the pixel
         * @param pixel_row Row of the pixel
         */
        void fill_global_plots(const WaveFormParams& wfParams, int pixel_col, int pixel_row);

        // -- Little helpers <3 --
        double charge_calibration(double val, int pixel_col, int pixel_row);
        double charge_calibration_inverse(double charge, int pixel_col, int pixel_row);
        double interpolate_threshold_crossing(TH1D* histWF, int bin0, double thr);
        std::string format_significant_digits(double f, int n);
        std::string format_significant_digits(std::optional<double> o_f, int n);
        double Mean(TH1D* histWF, int range_bin[2]);
        TH1D* Autocorrelation(TH1D* histWF, const WaveFormParams& wfParams, int range_bin[2]);

        // -- finding threshold crossings for risetime, ToA, ToT etc. --
        // DoDo: it would be more efficient to have a single function,
        //       that iterates the waveform once and finds all these values.
        std::pair<double, int> find_first_crossing(
            TH1D* histWF, const WaveFormParams& wfParam, double threshold, bool up, int start_bin = 1, int end_bin = -1);
        std::pair<double, double> get_risetime_thresholds(TH1D* histWF, const WaveFormParams& wfParam);
        double find_time_spent_above_threshold(
            TH1D* histWF, const WaveFormParams& wfParam, double threshold, int start_bin = 1, int end_bin = -1);
        double get_falltime_firstcrossing(TH1D* histWF, const WaveFormParams& wfParam);

        // -- fit functions --
        double fit_function_linear(double* x, double* par);
        std::tuple<double, double, double, bool>
        fit_falling_edge(TH1D* histWF, double baseline, double amplitude, double ToA, double ToT);

        // -- Histograms --
        TH1D* Hist_Baseline_Est;
        TH1D* Hist_Amplitude_Est;
        TH1D* Hist_NoiseSTD_Est;
        TH1D* Hist_NoiseSTD_Charge_Est;
        TH1D* Hist_Charge_Est;
        TH1D* Hist_Amplitude;
        TH1D* Hist_Risetime;
        TH1D* Hist_Falltime;
        TH1D* Hist_ToA;
        TH1D* Hist_ToA_CFD;
        TH1D* Hist_ToT;
        TH1D* Hist_ToP;
        TH1D* Hist_Chi2Red_rise;
        TH1D* Hist_Chi2Red_fall;
        TH1D* Hist_Evaluation_Fails;
        TH1D* Hist_Evaluation_Fit_Fails;
        TH1D* Hist_Charge;
        TH1D* Hist_AutoCorrelation;
        TH2D* Hist_ToTvsAmplitude;

        // -- directories for root output
        TDirectory* module_dir_ = nullptr;
        TDirectory* waveform_dir_ = nullptr;

        // -- config parameters --
        GenerateRoot root_generate_;
        SmoothingMethod smoothing_method_;
        bool add_event_duration_;

        bool get_autocorrelation_;
        bool get_FFT_;
        bool get_projection_;

        bool use_cdf_;
        bool crossings_from_fit_;
        bool correct_balistic_deficit_;

        bool no_hit_means_deadtime_;
        bool no_waveform_means_deadtime_;

        unsigned int rebin_factor_;
        unsigned int smoothing_radius_;
        int autocorrelation_lag_;

        double threshold_amp_;
        double threshold_e_;
        double threshold_cdf_;

        int signal_polarity_ = 0;

        double charge_calibration_factor_;
        std::vector<double> charge_calibration_factors_;

        int n_bins_ = 200;
        std::string unit_t_ = "ns";
        std::string unit_A_ = "V";

        // the x-ranges for the produced histograms. These are set from the config.
        // ToDo: use std::pairs instead of vectors?
        ROOT::Math::XYPoint hist_range_baseline_;
        ROOT::Math::XYPoint hist_range_amplitude_;
        ROOT::Math::XYPoint hist_range_charge_;
        ROOT::Math::XYPoint hist_range_ToA_;
        ROOT::Math::XYPoint hist_range_ToT_;
        ROOT::Math::XYPoint hist_range_risetime_;
        ROOT::Math::XYPoint hist_range_falltime_;
        ROOT::Math::XYPoint hist_range_noise_std_;
        ROOT::Math::XYPoint hist_range_noise_std_charge_;
        ROOT::Math::XYPoint hist_range_chi2_;

        ROOT::Math::XYPoint range_baseline_;
        ROOT::Math::XYPoint range_amplitude_;
        ROOT::Math::XYPoint range_amplitude_averaging_;
        ROOT::Math::XYPoint range_risetime_falltime_;

        // -- global variables for statistics & histograms--
        unsigned long int i_evt_ = 0;
        int eval_successes_ = 0;
        int eval_failures_ = 0;

        std::pair<int, int> range_baseline_bin_ = {0, 0};
        std::pair<int, int> amplitude_averaging_bin_ = {0, 0};
        std::pair<int, int> range_risefit_bin_ = {0, 0};
    };

} // namespace corryvreckan
