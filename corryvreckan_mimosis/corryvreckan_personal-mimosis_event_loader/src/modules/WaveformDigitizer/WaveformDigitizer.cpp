/**
 * @file
 * @brief Implementation of module WaveformDigitizer
 *
 * @copyright Copyright (c) 2024 CERN and the Corryvreckan authors.
 * This software is distributed under the terms of the MIT License, copied verbatim in the file "LICENSE.md".
 * In applying this license, CERN does not waive the privileges and immunities granted to it by virtue of its status as an
 * Intergovernmental Organization or submit itself to any jurisdiction.
 * SPDX-License-Identifier: MIT
 */

#include "WaveformDigitizer.h"

#include "objects/DigitizedWaveform.hpp"
#include "objects/Waveform.hpp"

#include <Math/MinimizerOptions.h>
#include <TCanvas.h>
#include <TF1.h>
#include <TFitResult.h>
#include <TGraph.h>
#include <TLine.h>
#include <TMath.h>
#include <TVirtualFFT.h>

#include <cmath>
#include <fstream>
#include <optional>

using namespace corryvreckan;

WaveformDigitizer::WaveformDigitizer(Configuration& config, std::shared_ptr<Detector> detector)
    : Module(config, detector), m_detector(detector) {

    LOG(DEBUG) << "Loading config parameters";

    // -- config parameters (general) --

    // we need to have a threshold, otherwise we cannot digitize the waveform
    threshold_e_ = config_.get<double>("evaluation_threshold");
    if(threshold_e_ == 0) {
        LOG(ERROR) << "Threshold is set to 0, this leads to conflicts. Please set a non-zero threshold in the config file.";
    }
    signal_polarity_ = (threshold_e_ > 0) - (threshold_e_ < 0); // 1 for positive, -1 for negative

    // charge calibration may be a single value or an array of values
    charge_calibration_factors_ = config_.getArray<double>("charge_calibration", {1.0});
    if(charge_calibration_factors_.size() == 1) {
        charge_calibration_factor_ = charge_calibration_factors_[0];
        LOG(INFO) << "Global charge calibration factor set to " << charge_calibration_factor_;
    } else if(static_cast<int>(charge_calibration_factors_.size()) !=
              m_detector->nPixels().X() * m_detector->nPixels().Y()) {
        LOG(ERROR) << "Charge calibration factor has to be either (a) a single value, or (b) an array corresponding to the "
                      "number of pixels on the det. Yours has length "
                   << charge_calibration_factors_.size() << " for " << m_detector->nPixels()
                   << " pixels. Using default value of " << charge_calibration_factor_;
    } else {
        LOG(INFO) << "Charge calibration factors set for each pixel, a total of " << charge_calibration_factors_.size()
                  << " values.";
    }

    // waveform treatments
    rebin_factor_ = config_.get<unsigned int>("rebin_factor", 1);
    smoothing_method_ = config_.get<SmoothingMethod>("smoothing_method", SmoothingMethod::NONE);
    smoothing_radius_ = config_.get<unsigned int>("smoothing_radius", 5);

    // define deadtime
    no_hit_means_deadtime_ = config_.get<bool>("no_hit_means_deadtime", false);
    no_waveform_means_deadtime_ = config_.get<bool>("no_waveform_means_deadtime", false);

    // -- config parameters (estimation) --
    range_baseline_ = config_.get<ROOT::Math::XYPoint>("range_baseline", {0, 0});
    range_amplitude_ = config_.get<ROOT::Math::XYPoint>("range_amplitude", {0, 0});
    range_amplitude_averaging_ = config_.get<ROOT::Math::XYPoint>("range_amplitude_averaging", {0, 0});

    // -- config parameters (evaluation) --
    // constant fraction discrimination (CDF)
    threshold_cdf_ = config_.get<double>("threshold_cdf", 0.5);
    if(threshold_cdf_ < 0 || threshold_cdf_ > 1) {
        LOG(WARNING) << "Threshold for CDF must be between 0 and 1. Setting to 0.5";
        threshold_cdf_ = 0.5;
    }
    use_cdf_ = config_.get<bool>("use_cdf", false);

    // evaluation of rising and falling edges. User input needs to be checked.
    range_risetime_falltime_ = config_.get<ROOT::Math::XYPoint>("range_risetime_falltime", {0.2, 0.8});
    if(range_risetime_falltime_.X() < 0 || range_risetime_falltime_.Y() > 1 ||
       range_risetime_falltime_.X() >= range_risetime_falltime_.Y()) {
        LOG(ERROR) << "The range rise- falltime must be between 0 and 1, and the first value must be smaller than the "
                      "second. Setting to default values.";
        range_risetime_falltime_ = {0.2, 0.8};
    }
    crossings_from_fit_ = config_.get<bool>("crossings_from_fit", false);
    correct_balistic_deficit_ = config_.get<bool>("correct_balistic_deficit", false);
    add_event_duration_ = config.get<bool>("add_event_duration", false);

    // -- config parameters (histogramming / output) --
    // waveform plotting
    root_generate_ = config_.get<GenerateRoot>("save_waveform", GenerateRoot::NONE);
    // per waveform plots
    get_autocorrelation_ = config_.get<bool>("get_autocorrelation", false);
    autocorrelation_lag_ = config_.get<int>("autocorrelation_lag", 10);
    get_FFT_ = config_.get<bool>("get_FFT", false);
    get_projection_ = config_.get<bool>("get_projection", false);
    // units
    n_bins_ = config_.get<int>("n_bins", 500);
    unit_t_ = config_.get<std::string>("unit_t", "ns");
    unit_A_ = config_.get<std::string>("unit_A", "V");
    // histogram ranges
    hist_range_baseline_ = config_.get<ROOT::Math::XYPoint>("hist_range_baseline", {0, 1});
    hist_range_noise_std_ = config_.get<ROOT::Math::XYPoint>("hist_range_noise_std", {0, 0.1});
    hist_range_noise_std_charge_ =
        config_.get<ROOT::Math::XYPoint>("hist_range_noise_std_charge", {0, 200}); // charge noise std is in e-
    hist_range_amplitude_ = config_.get<ROOT::Math::XYPoint>("hist_range_amplitude", {-.1, .1});
    hist_range_charge_ = config_.get<ROOT::Math::XYPoint>("hist_range_charge", {0, 4000});
    hist_range_ToA_ = config_.get<ROOT::Math::XYPoint>("hist_range_ToA", {-300, 300});
    hist_range_ToT_ = config_.get<ROOT::Math::XYPoint>("hist_range_ToT", {0, 2000});
    hist_range_risetime_ = config_.get<ROOT::Math::XYPoint>("hist_range_risetime", {0, 300});
    hist_range_falltime_ = config_.get<ROOT::Math::XYPoint>("hist_range_falltime", {0, 1500});
    hist_range_chi2_ = config_.get<ROOT::Math::XYPoint>("hist_range_chi2red", {0, 50});
}

void WaveformDigitizer::initialize() {
    if(get_autocorrelation_) {
        Hist_AutoCorrelation = new TH1D(
            "Global_AutoCorrelation", "Global Autocorrelation", autocorrelation_lag_ + 1, -.5, autocorrelation_lag_ + .5);
    }

    // -- Global Estimation Histograms --

    std::string title = "Baseline Estimation; Baseline [" + unit_A_ + "]; Counts";
    Hist_Baseline_Est =
        new TH1D("Global_Baseline_Estimate", title.c_str(), n_bins_, hist_range_baseline_.x(), hist_range_baseline_.y());

    title = "Amplitude Estimation; Amplitude [" + unit_A_ + "]; Counts";
    Hist_Amplitude_Est =
        new TH1D("Global_Amplitude_Estimate", title.c_str(), n_bins_, hist_range_amplitude_.X(), hist_range_amplitude_.Y());

    title = "Noise STD (over " + format_significant_digits(range_baseline_.y() - range_baseline_.x(), 1) + " " + unit_t_ +
            " baseline); Noise STD [" + unit_A_ + "]; Counts";
    Hist_NoiseSTD_Est =
        new TH1D("Global_NoiseSTD", title.c_str(), n_bins_, hist_range_noise_std_.X(), hist_range_noise_std_.Y());

    title = "Noise STD in charge (over " + format_significant_digits(range_baseline_.y() - range_baseline_.x(), 1) + " " +
            unit_t_ + " baseline); Noise STD [e-]; Counts";
    Hist_NoiseSTD_Charge_Est = new TH1D("Global_NoiseSTD_Charge",
                                        title.c_str(),
                                        n_bins_,
                                        hist_range_noise_std_charge_.X(),
                                        hist_range_noise_std_charge_.Y());

    title = "Charge Estimation; Charge [e-]; Counts";
    Hist_Charge_Est =
        new TH1D("Global_Charge_Estimate", title.c_str(), n_bins_, hist_range_charge_.X(), hist_range_charge_.Y());

    // -- Global Evaluation Histograms --

    title = "Amplitude; Amplitude [" + unit_A_ + "]; Counts";
    Hist_Amplitude =
        new TH1D("Global_Amplitude", title.c_str(), n_bins_, hist_range_amplitude_.X(), hist_range_amplitude_.Y());

    title = "Risetime; Risetime [" + unit_t_ + "]; Counts";
    Hist_Risetime = new TH1D("Global_Risetime", title.c_str(), n_bins_, hist_range_risetime_.X(), hist_range_risetime_.Y());

    title = "Falltime; Falltime [" + unit_t_ + "]; Counts";
    Hist_Falltime = new TH1D("Global_Falltime", title.c_str(), n_bins_, hist_range_falltime_.X(), hist_range_falltime_.Y());

    title = "Time of Arrival; Time of Arrival [" + unit_t_ + "]; Counts";
    Hist_ToA = new TH1D("Global_ToA", title.c_str(), n_bins_, hist_range_ToA_.X(), hist_range_ToA_.Y());

    title = "Time of Arrival (CFD); Time of Arrival (CFD) [" + unit_t_ + "]; Counts";
    Hist_ToA_CFD = new TH1D("Global_ToA_CFD", title.c_str(), n_bins_, hist_range_ToA_.X(), hist_range_ToA_.Y());

    title = "Time over Threshold; Time over Threshold [" + unit_t_ + "]; Counts";
    Hist_ToT = new TH1D("Global_ToT", title.c_str(), n_bins_, hist_range_ToT_.X(), hist_range_ToT_.Y());

    title = "Time of Peak; Time of Peak [" + unit_t_ + "]; Counts";
    Hist_ToP = new TH1D("Global_ToP", title.c_str(), n_bins_, hist_range_ToA_.X(), hist_range_ToA_.Y());

    title = "Charge; Charge [e-]; Counts";
    Hist_Charge = new TH1D("Global_Charge", title.c_str(), n_bins_, hist_range_charge_.X(), hist_range_charge_.Y());

    title = "Amplitude vs ToT; Time over Threshold [" + unit_t_ + "]; Amplitude [" + unit_A_ + "]; Counts";
    Hist_ToTvsAmplitude = new TH2D("Global_ToT_vs_Amplitude",
                                   title.c_str(),
                                   n_bins_,
                                   hist_range_ToT_.X(),
                                   hist_range_ToT_.Y(),
                                   n_bins_,
                                   hist_range_amplitude_.X(),
                                   hist_range_amplitude_.Y());

    // -- Global Fit-related Histograms --
    title = "#chi^{2} of rising edge fit; #chi^{2}; Counts";
    Hist_Chi2Red_rise =
        new TH1D("Global_FitChi2Red_rise", title.c_str(), n_bins_, hist_range_chi2_.X(), hist_range_chi2_.Y());

    title = "#chi^{2} of falling edge fit; #chi^{2}; Counts";
    Hist_Chi2Red_fall =
        new TH1D("Global_FitChi2Red_fall", title.c_str(), n_bins_, hist_range_chi2_.X(), hist_range_chi2_.Y());

    title = "Evaluation fails; Fails; Counts";
    Hist_Evaluation_Fails = new TH1D("Global_EvalFails", title.c_str(), 20, -0.5, 19.5);

    title = "Evaluation fit fails; Fit Fails; Counts";
    Hist_Evaluation_Fit_Fails = new TH1D("Global_EvalFitFails", title.c_str(), 20, -0.5, 19.5);

    // create subdirectory for waveforms
    module_dir_ = getROOTDirectory();
    waveform_dir_ = module_dir_->mkdir("waveforms");
    if(waveform_dir_ == nullptr) {
        throw RuntimeError("Cannot create or access local ROOT directory for module " + this->getUniqueName());
    }
}

// -- analysis --

void WaveformDigitizer::estimate(TH1D* histWF, WaveFormParams& wfParams, int pix_col, int pix_row) {
    LOG(TRACE) << "Estimating baseline & amplitude the waveform";

    // baseline range is not set in the config -> use default
    if(range_baseline_.x() == 0 && range_baseline_.y() == 0) {
        LOG(INFO) << "Baseline range not set, setting to first 10% of waveform";
        range_baseline_bin_.first = 1;
        range_baseline_bin_.second = histWF->GetNbinsX() / 10;
        range_baseline_.SetX(histWF->GetBinLowEdge(range_baseline_bin_.first));
        range_baseline_.SetY(histWF->GetBinLowEdge(range_baseline_bin_.second) +
                             histWF->GetBinWidth(range_baseline_bin_.second));
    }
    // convert x-axis values for range to bin-indices. Do this every time in case the WF length changes during the run.
    range_baseline_bin_.first = histWF->FindBin(range_baseline_.x());
    range_baseline_bin_.second = histWF->FindBin(range_baseline_.y());

    // baseline
    double baseline = 0;
    int counter = 0;
    for(int i = range_baseline_bin_.first; i <= range_baseline_bin_.second; i++) {
        if(histWF->GetBinContent(i) == 0) {
            continue;
        }
        baseline += histWF->GetBinContent(i);
        counter++;
    }
    wfParams.est_baseline = baseline / counter;

    // noise STD
    double noise_std = 0; // define a local variable because working on std::optional is slow.
    counter = 0;
    for(int i = range_baseline_bin_.first; i <= range_baseline_bin_.second; i++) {
        if(histWF->GetBinContent(i) == 0) {
            continue;
        }
        noise_std += pow(histWF->GetBinContent(i) - wfParams.est_baseline.value(), 2);
        counter++;
    }
    if(counter > 1) {
        wfParams.est_noise_std = sqrt(noise_std / (counter - 1));
    } else {
        LOG(DEBUG) << "Not enough bins in baseline range to estimate noise STD. Setting to nan.";
        wfParams.est_noise_std = std::numeric_limits<double>::quiet_NaN();
    }

    LOG(TRACE) << "Baseline range: [" << range_baseline_.x() << "," << range_baseline_.y() << "] bins: ["
               << range_baseline_bin_.first << "," << range_baseline_bin_.second
               << "] => baseline = " << format_significant_digits(wfParams.est_baseline, 3)
               << ", noise (STD) = " << format_significant_digits(wfParams.est_noise_std, 3);

    // draw baseline (with the range) & threshold lines
    if(root_generate_ != GenerateRoot::NONE) {
        TF1* baseline_line_est = new TF1("baseline_line_est",
                                         "[0]",
                                         histWF->GetBinLowEdge(1),
                                         histWF->GetBinLowEdge(histWF->GetNbinsX()) + histWF->GetBinWidth(1));
        baseline_line_est->SetLineColor(kBlack);
        baseline_line_est->SetLineWidth(1);
        baseline_line_est->SetParameter(0, wfParams.est_baseline.value());
        baseline_line_est->SetLineStyle(2);
        histWF->GetListOfFunctions()->Add(baseline_line_est);

        TF1* baseline_range_est = new TF1("baseline_range_est",
                                          "[0]",
                                          histWF->GetBinLowEdge(range_baseline_bin_.first),
                                          histWF->GetBinLowEdge(range_baseline_bin_.second) + histWF->GetBinWidth(1));
        baseline_range_est->SetLineColor(kGreen + 2);
        baseline_range_est->SetLineWidth(3);
        baseline_range_est->SetParameter(0, wfParams.est_baseline.value());
        histWF->GetListOfFunctions()->Add(baseline_range_est);
        TF1* threshold_line = new TF1("threshold_line",
                                      "[0]",
                                      histWF->GetBinLowEdge(1),
                                      histWF->GetBinLowEdge(histWF->GetNbinsX()) + histWF->GetBinWidth(1));
        // threshold_line->SetLineColor(kBlack);
        threshold_line->SetLineColor(13);
        threshold_line->SetLineWidth(1);
        threshold_line->SetLineStyle(2);
        threshold_line->SetParameter(0, wfParams.est_baseline.value() + threshold_amp_);
        histWF->GetListOfFunctions()->Add(threshold_line);
    }

    int max_bin = 0;
    // set the range for amplitude finding (if specified. defaults to full range.)
    if(range_amplitude_.X() != 0 || range_amplitude_.Y() != 0) {
        // setting the histogram range does not change the actual entries, so we can just set it back to the whole range
        // afterwards
        histWF->SetAxisRange(range_amplitude_.X(), range_amplitude_.Y());
    }

    // search the waveform for the maximum bin (with respect to the baseline)
    if(signal_polarity_ == 1)
        max_bin = histWF->GetMaximumBin();
    else
        max_bin = histWF->GetMinimumBin();
    wfParams.est_ToP = histWF->GetBinCenter(max_bin); // time of peak

    // this resets the histogram range by definition.
    // histWF->SetAxisRange(...) uses the same function internally, but does range checks on the input.
    histWF->GetXaxis()->SetRange(0, 0);

    // amplitude from highest peak (relative to baseline)
    wfParams.est_amplitude = histWF->GetBinContent(max_bin) - wfParams.est_baseline.value();
    LOG(TRACE) << "Amplitude range: [" << range_amplitude_.X() << "," << range_amplitude_.Y() << "]"
               << " found maximum bin: " << max_bin << " at time: " << histWF->GetBinCenter(max_bin)
               << " maximum value: " << format_significant_digits(histWF->GetBinContent(max_bin), 3)
               << " yielding an amplitude of: " << format_significant_digits(wfParams.est_amplitude, 3);

    if(root_generate_ != GenerateRoot::NONE) {
        if(range_amplitude_.X() != 0 || range_amplitude_.Y() != 0) {
            TF1* amplitude_line_est = new TF1("amplitude_line", "[0]", range_amplitude_.X(), range_amplitude_.Y());
            amplitude_line_est->SetLineColor(kPink - 2);
            amplitude_line_est->SetLineWidth(1);
            amplitude_line_est->SetLineStyle(1);
            amplitude_line_est->SetParameter(0, wfParams.est_baseline.value() + wfParams.est_amplitude.value());
            histWF->GetListOfFunctions()->Add(amplitude_line_est);
        } else {
            TF1* amplitude_line_est = new TF1("amplitude_line_est",
                                              "[0]",
                                              histWF->GetBinLowEdge(1),
                                              histWF->GetBinLowEdge(histWF->GetNbinsX()) + histWF->GetBinWidth(0));
            amplitude_line_est->SetLineColor(kPink - 2);
            amplitude_line_est->SetLineWidth(1);
            amplitude_line_est->SetLineStyle(1);
            amplitude_line_est->SetParameter(0, wfParams.est_baseline.value() + wfParams.est_amplitude.value());
            histWF->GetListOfFunctions()->Add(amplitude_line_est);
        }
    }

    // do we want to average the amplitude over a range? (instead of just taking the peak)
    if(range_amplitude_averaging_.X() != 0 || range_amplitude_averaging_.Y() != 0) {
        // since max_bin might differ between events, we need to ensure that the range is always valid.
        // use max, min so we don't include overflow bins, we don't know what they could contain
        amplitude_averaging_bin_.first =
            std::max(histWF->FindBin(histWF->GetBinCenter(max_bin) - range_amplitude_averaging_.X()), 1);
        amplitude_averaging_bin_.second =
            std::min(histWF->FindBin(histWF->GetBinCenter(max_bin) + range_amplitude_averaging_.Y()), histWF->GetNbinsX());

        // average amplitude over the range
        double amplitude = 0.;
        for(int i = amplitude_averaging_bin_.first; i <= amplitude_averaging_bin_.second; i++) {
            amplitude += histWF->GetBinContent(i);
        }
        wfParams.est_amplitude = (amplitude / (amplitude_averaging_bin_.second - amplitude_averaging_bin_.first + 1)) -
                                 wfParams.est_baseline.value();
        LOG(TRACE) << "Averaged amplitude over range: [" << histWF->GetBinLowEdge(amplitude_averaging_bin_.first) << ", "
                   << histWF->GetBinLowEdge(amplitude_averaging_bin_.second + 1) << "] => "
                   << format_significant_digits(wfParams.est_amplitude, 3);

        if(root_generate_ != GenerateRoot::NONE) {
            TF1* amplitude_averaging_range_est = new TF1("amplitude_averaging_range",
                                                         "[0]",
                                                         histWF->GetBinLowEdge(amplitude_averaging_bin_.first),
                                                         histWF->GetBinLowEdge(amplitude_averaging_bin_.second) +
                                                             histWF->GetBinWidth(amplitude_averaging_bin_.second));
            amplitude_averaging_range_est->SetLineColor(kPink - 2);
            amplitude_averaging_range_est->SetLineWidth(3);
            amplitude_averaging_range_est->SetParameter(0, wfParams.est_baseline.value() + wfParams.est_amplitude.value());
            histWF->GetListOfFunctions()->Add(amplitude_averaging_range_est);
        }
    }

    wfParams.est_charge = charge_calibration(wfParams.est_amplitude.value(), pix_col, pix_row);
    LOG(TRACE) << "Baseline = " << format_significant_digits(wfParams.est_baseline, 3)
               << " | Noise (STD) = " << format_significant_digits(wfParams.est_noise_std, 3)
               << " | Amplitude = " << format_significant_digits(wfParams.est_amplitude, 3)
               << " | Charge = " << format_significant_digits(wfParams.est_charge, 3);
    return;
} // estimate

bool WaveformDigitizer::evaluate(TH1D* histWF, WaveFormParams& wfParams, int pix_col, int pix_row) {
    LOG(TRACE) << "Evaluating waveform.";

    // basic parameters where already derived in estimate()
    wfParams.eval_baseline = wfParams.est_baseline;
    wfParams.eval_amplitude = wfParams.est_amplitude;
    wfParams.eval_charge = charge_calibration(wfParams.eval_amplitude.value(), pix_col, pix_row);
    wfParams.eval_ToP = wfParams.est_ToP;

    // store for visualization
    double x_0 = 0, x_1 = 0;

    // basic risetime estimation
    try {
        std::tie(x_0, x_1) = get_risetime_thresholds(histWF, wfParams);
        wfParams.eval_risetime = x_1 - x_0;
    } catch(const EvaluationError& e) {
        LOG(WARNING) << "Risetime evaluation failed: " << e.what();
        wfParams.eval_fails += 1;
    }

    // draw risetime lines for visualization
    if(root_generate_ != GenerateRoot::NONE && wfParams.eval_risetime) {
        TF1* risetime_range_lower = new TF1("risetime_range", "[0]", x_0, x_1);
        risetime_range_lower->SetParameter(
            0, wfParams.eval_baseline.value() + wfParams.eval_amplitude.value() * range_risetime_falltime_.X());
        risetime_range_lower->SetLineColor(kOrange + 7);
        risetime_range_lower->SetLineWidth(3);
        histWF->GetListOfFunctions()->Add(risetime_range_lower);
        TF1* risetime_range_upper = new TF1("risetime_range", "[0]", x_0, x_1);
        risetime_range_upper->SetParameter(
            0, wfParams.eval_baseline.value() + wfParams.eval_amplitude.value() * range_risetime_falltime_.Y());
        risetime_range_upper->SetLineColor(kOrange + 7);
        risetime_range_upper->SetLineWidth(3);
        histWF->GetListOfFunctions()->Add(risetime_range_upper);
    }

    // basic ToA estimation
    // starting from the end of the baseline region
    try {
        wfParams.eval_ToA = find_first_crossing(histWF, wfParams, threshold_amp_, true, range_baseline_bin_.second).first;
        LOG(TRACE) << "ToA using threshold " << threshold_amp_ << " is " << wfParams.eval_ToA.value();
    } catch(const EvaluationError& e) {
        LOG(WARNING) << "ToA evaluation (fix th) failed: " << e.what();
        wfParams.eval_fails += 1;
    }
    try {
        wfParams.eval_ToA_CFD =
            find_first_crossing(
                histWF, wfParams, wfParams.eval_amplitude.value() * threshold_cdf_, true, range_baseline_bin_.second)
                .first;
        LOG(TRACE) << "ToA using CFD threshold " << wfParams.eval_amplitude.value() * threshold_cdf_ << " is "
                   << wfParams.eval_ToA_CFD.value();
    } catch(const EvaluationError& e) {
        LOG(WARNING) << "ToA evaluation (CFD) failed: " << e.what();
        wfParams.eval_fails += 1;
    }

    // basic ToT estimation (time over threshold is integrated)
    try {
        wfParams.eval_ToT = find_time_spent_above_threshold(histWF, wfParams, threshold_amp_);
    } catch(const EvaluationError& e) {
        LOG(WARNING) << "ToT evaluation failed: " << e.what();
        wfParams.eval_fails += 1;
    }

    // basic falltime estimation
    try {
        wfParams.eval_falltime = get_falltime_firstcrossing(histWF, wfParams);
    } catch(const EvaluationError& e) {
        LOG(WARNING) << "Falltime evaluation failed: " << e.what();
        wfParams.eval_fails += 1;
    }

    // correct amplitude for ballistic deficit
    if(correct_balistic_deficit_) {
        try {
            LOG(TRACE) << "Correcting amplitude and charge for ballistic deficit.";

            // eval_baseline and eval_amplitude should always be set at this point.
            if(!wfParams.eval_ToA || !wfParams.eval_ToT) {
                throw EvaluationError("ToA or ToT not set, cannot correct for ballistic deficit.");
            }

            // extrapolate the falling edge to find the amplitude
            double max_t = histWF->GetBinCenter(histWF->GetMaximumBin());
            double fit_range[2] = {wfParams.eval_ToA.value() + 2 * (max_t - wfParams.eval_ToA.value()),
                                   wfParams.eval_ToA.value() + wfParams.eval_ToT.value()};

            TF1* fitfunc = new TF1("fitfunc_linear", "[0] + x*[1]", fit_range[0], fit_range[1]);

            double x1 = wfParams.eval_ToA.value();
            double y1 = wfParams.eval_baseline.value() + wfParams.eval_amplitude.value();
            double x2 = wfParams.eval_ToA.value() + wfParams.eval_ToT.value();
            double y2 = wfParams.eval_baseline.value() + threshold_amp_;
            double m = (y2 - y1) / (x2 - x1);

            fitfunc->SetParameter(0, m);
            fitfunc->SetParameter(1, y1 - m * x1);
            int fit_result = histWF->Fit(fitfunc, "QN", "", fit_range[0], fit_range[1]);
            if(fit_result != 0) {
                throw EvaluationError("Failed fit in event " + std::to_string(i_evt_));
            }

            // update ampliude, and charge with corrected values
            wfParams.eval_amplitude = (fitfunc->Eval(wfParams.eval_ToA.value()) - wfParams.eval_baseline.value());
            wfParams.eval_charge = charge_calibration(wfParams.eval_amplitude.value(), pix_col, pix_row);

            if(root_generate_ != GenerateRoot::NONE) {
                TF1* drawfitfunc = new TF1("fitfunc_linear_extrapolated",
                                           "x*[1]+[0]",
                                           wfParams.eval_ToA.value(),
                                           wfParams.eval_ToA.value() + wfParams.eval_ToT.value());
                drawfitfunc->SetParameter(0, fitfunc->GetParameter(0));
                drawfitfunc->SetParameter(1, fitfunc->GetParameter(1));
                drawfitfunc->SetLineColor(kBlack);
                drawfitfunc->SetLineWidth(1);
                histWF->GetListOfFunctions()->Add(drawfitfunc);

                fitfunc->SetLineColor(kOrange + 7);
                fitfunc->SetLineWidth(2);
                histWF->GetListOfFunctions()->Add(fitfunc);

                TF1* amplitude_line = new TF1("amplitude_line",
                                              "[0]",
                                              histWF->GetBinLowEdge(1),
                                              histWF->GetBinLowEdge(histWF->GetNbinsX()) + histWF->GetBinWidth(1));
                amplitude_line->SetParameter(0, wfParams.eval_baseline.value() + wfParams.eval_amplitude.value());
                amplitude_line->SetLineColor(kRed);
                amplitude_line->SetLineWidth(1);
                histWF->GetListOfFunctions()->Add(amplitude_line);
            }
        } catch(const EvaluationError& e) {
            LOG(WARNING) << "Ballistic deficit correction failed: " << e.what();
            wfParams.eval_fit_fails += 1;
        }
    }

    // fit rising and falling edge for some better estimates
    if(crossings_from_fit_) {
        try {

            // all the est_ parameters should be set at this point
            if(!wfParams.eval_ToA || !wfParams.eval_ToT) {
                wfParams.eval_chi2red_fall = std::numeric_limits<double>::quiet_NaN();
                throw EvaluationError("ToA or ToT not set, cannot fit falling and rising edge.");
            }

            LOG(TRACE) << "fitting falling edge for re-evaluation of ToT and falltime.";
            double falltime = 0, ToT = 0, chi2red = 0;
            bool fit_failed;
            std::tie(falltime, ToT, chi2red, fit_failed) = fit_falling_edge(histWF,
                                                                            wfParams.eval_baseline.value(),
                                                                            wfParams.eval_amplitude.value(),
                                                                            wfParams.eval_ToA.value(),
                                                                            wfParams.eval_ToT.value());
            if(fit_failed) {
                wfParams.eval_chi2red_fall = std::numeric_limits<double>::quiet_NaN();
                throw EvaluationError("Failed fit of the falling edge in event " + std::to_string(i_evt_));
            }
            wfParams.eval_chi2red_fall = chi2red;
            wfParams.eval_falltime = falltime;

            LOG(TRACE) << "fitting rising edge for re-evaluation of ToA and risetime.";
            double fit_range[2] = {0, 0};
            fit_range[0] = range_baseline_.y();
            fit_range[1] = wfParams.est_ToP.value() + range_amplitude_averaging_.Y();

            /* fitting function.
                [0] = amplitude
                [1] = mu (mean if lambda=0)
                [2] = sigma (standard deviation if lambda=0)
                [3] = lambda (=decay of exponential)
                [4] = baseline */
            TF1* fitfunc = new TF1(
                "fitfunc_modifiederf",
                "[0]/2 * (1 + TMath::Erf((x-[1])/[2]/TMath::Sqrt(2)) - "
                "TMath::Exp([3]/2*(2*[1]+[2]*[2]*[3]-2*x))*TMath::Erfc(([1]+[2]*[2]*[3]-x)/TMath::Sqrt(2)/[2])) + [4]",
                fit_range[0],
                fit_range[1]);
            // TODO: check if these starting values are generally valid or just in our case
            fitfunc->SetParameter(0, wfParams.est_amplitude.value());
            fitfunc->SetParameter(1, wfParams.est_ToP.value());
            fitfunc->SetParameter(2, (wfParams.est_ToP.value() - fit_range[0]) / 10);
            fitfunc->SetParameter(3, 0.1);
            fitfunc->SetParameter(4, wfParams.est_baseline.value());

            fitfunc->SetParLimits(0, 0, wfParams.est_amplitude.value() * 2);
            fitfunc->SetParLimits(
                2, 0, (fit_range[1] - fit_range[0]) * 10);   // skew makes function narrower -> might need higher skew
            fitfunc->SetParLimits(3, -0.9952717, 0.9952717); // skew limits taken from boost documentation
            fitfunc->SetParLimits(4,
                                  wfParams.est_baseline.value() - wfParams.est_noise_std.value(),
                                  wfParams.est_baseline.value() + wfParams.est_amplitude.value());

            /* set default minimizer. Different minimizers have different status-codes, I use Minuit2 with Migrad here.
                status = 0: fit converged
                status < 0: error, not connected to the mimization. ie wrong function)
                status > 0: error from the minimizer:
                    Minuit2 & Migrad:
                    status = 1: fitting converged
            */
            MinimizerOptions::SetDefaultMinimizer("Minuit2", "Migrad");
            MinimizerOptions::SetDefaultStrategy(0);
            MinimizerOptions::SetDefaultTolerance(.1);
            MinimizerOptions::SetDefaultMaxFunctionCalls(10000);

            // fit
            TFitResultPtr fitResult = histWF->Fit(fitfunc, "QRNS");
            if(root_generate_ != GenerateRoot::NONE) {
                histWF->GetListOfFunctions()->Add(fitfunc);
            }

            // check fit status & extract parameters
            if(fitResult == 0) {
                wfParams.eval_ToA =
                    fitfunc->GetX(wfParams.eval_baseline.value() + threshold_amp_, fit_range[0], fit_range[1], 1E-6);
                wfParams.eval_ToA_CFD =
                    fitfunc->GetX(wfParams.eval_baseline.value() + wfParams.eval_amplitude.value() * threshold_cdf_,
                                  fit_range[0],
                                  fit_range[1],
                                  1E-6);
                wfParams.eval_risetime = fitfunc->GetX(wfParams.eval_baseline.value() +
                                                           wfParams.eval_amplitude.value() * range_risetime_falltime_.X(),
                                                       fit_range[0],
                                                       fit_range[1],
                                                       1E-6) -
                                         fitfunc->GetX(wfParams.eval_baseline.value() +
                                                           wfParams.eval_amplitude.value() * range_risetime_falltime_.Y(),
                                                       fit_range[0],
                                                       fit_range[1],
                                                       1E-6);
                wfParams.eval_chi2red_rise = fitfunc->GetChisquare() / fitfunc->GetNDF();
            } else {
                wfParams.eval_chi2red_rise = std::numeric_limits<double>::quiet_NaN();
                throw EvaluationError("Failed fit of the rising edge in event " + std::to_string(i_evt_));
            }

        } catch(const EvaluationError& e) {
            LOG(WARNING) << "Fit failed: " << e.what();
            wfParams.eval_fit_fails += 1;
        }
    }

    return true;
} // evaluate

// -- basic math --

std::tuple<double, double, double, bool>
WaveformDigitizer::fit_falling_edge(TH1D* histWF, double baseline, double amplitude, double ToA, double ToT) {
    // TODO: this is very similar to the code that corrects the ballistic deficit. Can we combine them?

    double max_t = histWF->GetBinCenter(histWF->GetMaximumBin());
    double fit_range[2] = {ToA + 2 * (max_t - ToA), ToA + ToT};

    TF1* fitfunc = new TF1("fitfunc_linear", "[0]*x+[1]", fit_range[0], fit_range[1]); // [0]=m, [1]=n

    double m = amplitude / ToT;
    fitfunc->SetParameter(0, m);
    fitfunc->SetParameter(1, baseline + amplitude - m * (ToA + ToT / 3));
    int fit_result = histWF->Fit(fitfunc, "QN", "", fit_range[0], fit_range[1]);
    if(fit_result != 0) {
        LOG(WARNING) << "Fit failed for balistic deficit correction in event " << i_evt_;
        return std::make_tuple(0, 0, 0, true);
    }

    double range = range_risetime_falltime_.Y() - range_risetime_falltime_.X();
    double falltime = abs(range * amplitude / fitfunc->GetParameter(0));
    ToT = (threshold_amp_ - fitfunc->GetParameter(1)) / fitfunc->GetParameter(0) - ToA;
    if(falltime > ToT) {
        LOG(WARNING) << "fit_falling_edge(): Fit falltime (=" << falltime << ") is larger than ToT (=" << ToT
                     << "). This should not happen. Still returning the fit result.";
    }
    double chi2red = fitfunc->GetChisquare() / fitfunc->GetNDF();

    if(root_generate_ != GenerateRoot::NONE) {
        fitfunc->SetLineColor(kBlack);
        fitfunc->SetLineWidth(1);
        histWF->GetListOfFunctions()->Add(fitfunc);

        double fall_point = (baseline + threshold_amp_ - fitfunc->GetParameter(1)) / fitfunc->GetParameter(0);
        double falltime_range[2] = {fall_point - falltime, fall_point};
        TF1* falltime_range_func = new TF1("falltime_range_func", "[0]", falltime_range[0], falltime_range[1]);
        falltime_range_func->SetParameter(0, baseline + threshold_amp_);
        falltime_range_func->SetLineColor(kAzure + 7);
        falltime_range_func->SetLineWidth(3);
        histWF->GetListOfFunctions()->Add(falltime_range_func);
    }
    return std::make_tuple(falltime, ToT, chi2red, false);
}

double WaveformDigitizer::find_time_spent_above_threshold(
    TH1D* histWF, const WaveFormParams& wfParams, double threshold, int start_bin, int end_bin) {
    /*
        Returns the ToT calculated by counting each bins above threshold.
        - threshold is always wrt. the baseline.
        - threshold can be negative, in which case the bins below threshold are counted.
        - start_bin = 1 -> the first bin of the histogram. (ROOT is 1-indexed)
        - end_bin = -1 -> the last bin of the histogram.
    */
    double time_above = 0;
    if(end_bin == -1)
        end_bin = histWF->GetNbinsX();
    if(start_bin < 1) {
        LOG(WARNING)
            << "find_time_spent_above_threshold : start_bin < 1, setting to 1. This implies a LOGIC ERROR in the code.";
        start_bin = 1;
    }
    if(end_bin > histWF->GetNbinsX()) {
        LOG(WARNING) << "find_time_spent_above_threshold: end_bin > n_bins, setting to n_bins. This implies a LOGIC ERROR "
                        "in the code.";
        end_bin = histWF->GetNbinsX();
    }
    if(start_bin >= end_bin) {
        throw EvaluationError("Cannot determine time over threshold because start_bin<end_bin.");
    }
    for(int i = start_bin; i <= end_bin; i++) {
        if(signal_polarity_ * (histWF->GetBinContent(i) - wfParams.eval_baseline.value()) > signal_polarity_ * threshold)
            time_above += histWF->GetBinWidth(i);
    }
    return time_above;
}

std::pair<double, int> WaveformDigitizer::find_first_crossing(
    TH1D* histWF, const WaveFormParams& wfParams, double threshold, bool up, int start_bin, int end_bin) {
    /*
        Returns the time and bin of the first bin above/ below threshold.
        - threshold is always wrt. the baseline.
        - threshold can be negative, in which case the first bin below threshold is returned.
        - up, if true find first bin above threshold. find first bin below, otherwise.
        - start_bin = 1 -> the first bin of the histogram. (ROOT is 1-indexed)
        - end_bin = -1 -> the last bin of the histogram.
        - returns 0., 0 if no threshold crossing is found.
    */

    if(!wfParams.eval_baseline) {
        throw EvaluationError("Cannot determine threshold crossing without baseline.");
    }

    double x_time = 0.;
    int x_bin = 0;
    // are we searching for a crossing up or down?
    // depends on polarity and flag
    int crossing_up = up ? 1 * signal_polarity_ : -1 * signal_polarity_;

    if(end_bin == -1)
        end_bin = histWF->GetNbinsX();
    if(start_bin <= 0) {
        LOG(WARNING) << "find_first_crossing: start_bin=" << start_bin
                     << " but must be >= 1, setting to 1. This implies a LOGIC ERROR in the code.";
        start_bin = 1;
    }
    if(end_bin > histWF->GetNbinsX()) {
        LOG(WARNING) << "find_first_crossing: end_bin=" << end_bin
                     << " but must be <=n_bins, setting to n_bins. This implies a LOGIC ERROR in the code.";
        end_bin = histWF->GetNbinsX();
    }
    if(start_bin >= end_bin) {
        throw EvaluationError("Cannot determine threshold crossing because start_bin<end_bin.");
    }

    // first bin already above threshold?
    if(crossing_up * (histWF->GetBinContent(start_bin) - wfParams.eval_baseline.value()) > crossing_up * threshold) {
        x_bin = start_bin;
        x_time = histWF->GetBinLowEdge(start_bin);
    } else {
        start_bin++;
        for(; start_bin <= end_bin; start_bin++) {
            if(crossing_up * (histWF->GetBinContent(start_bin) - wfParams.eval_baseline.value()) > crossing_up * threshold) {
                x_bin = start_bin;
                x_time = interpolate_threshold_crossing(histWF, start_bin - 1, wfParams.eval_baseline.value() + threshold);
                break;
            }
        }
    }
    if(x_bin == 0) {
        throw EvaluationError("No threshold crossing found in the specified range. Threshold too high?");
    }

    // returns first bin above
    return std::make_pair(x_time, x_bin);
}

double WaveformDigitizer::Mean(TH1D* histWF, int range_bin[2]) {
    double sum = 0;
    for(int i = range_bin[0]; i <= range_bin[1]; i++)
        sum += histWF->GetBinContent(i);
    return sum / (range_bin[1] - range_bin[0] + 1);
}

TH1D* WaveformDigitizer::Autocorrelation(TH1D* histWF, const WaveFormParams& wfParams, int range_bin[2]) {
    if(autocorrelation_lag_ > range_bin[1] - range_bin[0] - 1) {
        autocorrelation_lag_ = range_bin[1] - range_bin[0] - 1;
        LOG(WARNING) << "Autocorrelation lag is larger than the baseline range. Limiting it to " << autocorrelation_lag_;
    }
    TH1D* histAC = new TH1D("histAC", "Autocorrelation", autocorrelation_lag_ + 1, -.5, autocorrelation_lag_ + .5);
    double mean = Mean(histWF, range_bin);
    for(int t = 0; t <= autocorrelation_lag_; t++) {
        double sum = 0;
        for(int i = range_bin[0]; i <= range_bin[1] - t; i++)
            sum += (histWF->GetBinContent(i) - mean) * (histWF->GetBinContent(i + t) - mean);
        histAC->SetBinContent(t + 1, sum / (range_bin[1] - range_bin[0] - t) / pow(wfParams.est_noise_std.value(), 2));
    }
    return histAC;
}

double WaveformDigitizer::interpolate_threshold_crossing(TH1D* histWF, int bin0, double thr) {
    double x0 = histWF->GetBinLowEdge(bin0) + histWF->GetBinWidth(bin0) / 2;
    double y0 = histWF->GetBinContent(bin0);
    double x1 = histWF->GetBinLowEdge(bin0 + 1) + histWF->GetBinWidth(bin0 + 1) / 2;
    double y1 = histWF->GetBinContent(bin0 + 1);
    if((y0 <= thr && y1 > thr) || (y0 >= thr && y1 < thr)) { // make sure the threshold is crossed
        if(y0 > y1) {                                        // our math doesn't work out otherwise
            std::swap(x0, x1);
            std::swap(y0, y1);
        }
        return x0 + (thr - y0) * (x1 - x0) / (y1 - y0); // Q.E.D.
    }
    throw EvaluationError("interpolate_threshold_crossing(): evt" + std::to_string(i_evt_) +
                          ": threshold not crossed between bins " + std::to_string(bin0) + " and " +
                          std::to_string(bin0 + 1) + " (x=" + std::to_string(x0) + "). thr = " + std::to_string(thr) +
                          ", y0 = " + std::to_string(y0) + ", y1 = " + std::to_string(y1) + ".");
    return 0;
}

std::pair<double, double> WaveformDigitizer::get_risetime_thresholds(TH1D* histWF, const WaveFormParams& wfParams) {
    if(!wfParams.eval_baseline || !wfParams.eval_amplitude) {
        throw EvaluationError(
            "get_risetime_thresholds(): Cannot determine risetime thresholds without baseline and amplitude.");
    }

    int bin_0 = range_baseline_bin_.second; // start searching after the baseline region
    int bin_1 = 1;
    double x_0 = 0, x_1 = 0;

    std::tie(x_0, bin_0) =
        find_first_crossing(histWF, wfParams, wfParams.eval_amplitude.value() * range_risetime_falltime_.X(), true, bin_0);
    // bin_0==1 means the first bin is already above lower risetime threshold.
    if(bin_0 > 1) {
        bin_1 = bin_0 + 2; // assume risetime > 2 bins (anything else is not my problem and should be handled by the user
                           // by increasing the ADC sampling rate)
    } else if(bin_0 == 0) {
        throw EvaluationError("get_risetime_thresholds(): logic error in the code. The threshold is to high.");
    }
    std::tie(x_1, bin_1) = find_first_crossing(
        histWF, wfParams, wfParams.eval_amplitude.value() * range_risetime_falltime_.Y(), true, bin_1, -1);

    LOG(TRACE) << "getting the risetime using thresholds at "
               << range_risetime_falltime_.X() * wfParams.eval_amplitude.value() << " and "
               << range_risetime_falltime_.Y() * wfParams.eval_amplitude.value() << " found x_low = " << x_0
               << " and x_high = " << x_1 << " => risetime = " << x_1 - x_0 << unit_t_;

    return std::make_pair(x_0, x_1);
}

double WaveformDigitizer::get_falltime_firstcrossing(TH1D* histWF, const WaveFormParams& wfParams) {
    if(!wfParams.eval_baseline || !wfParams.eval_amplitude || !wfParams.eval_ToT) {
        throw EvaluationError("Cannot determine falltime thresholds without ToT, baseline and amplitude.");
    }

    int bin_0 = histWF->FindBin(wfParams.est_ToP.value());
    int bin_1;
    double falltime, temp;

    // start from maximum, find 90%(80%) crossing
    std::tie(falltime, bin_0) = find_first_crossing(
        histWF, wfParams, range_risetime_falltime_.Y() * wfParams.eval_amplitude.value(), false, bin_0, -1);
    if(bin_0 == 0) {
        throw EvaluationError("Could not find a falling edge for evt " + std::to_string(i_evt_) +
                              " (amplitude=" + format_significant_digits(wfParams.eval_amplitude, 3) + unit_A_ +
                              ", thr=" + std::to_string(threshold_amp_) + unit_A_ + ").");
    } else {
        // find the 10%(20%) crossing
        std::tie(temp, bin_1) = find_first_crossing(
            histWF, wfParams, range_risetime_falltime_.X() * wfParams.eval_amplitude.value(), false, bin_0, -1);
        if(bin_1 == 0) {
            throw EvaluationError("Could not find a falling edge for evt " + std::to_string(i_evt_) +
                                  " (amplitude=" + format_significant_digits(wfParams.eval_amplitude, 3) + unit_A_ +
                                  ", thr=" + std::to_string(threshold_amp_) + unit_A_ + ").");
        } else {
            falltime = abs(temp - falltime);
            LOG(TRACE) << "found falltime thresholds at bin " << bin_0 << ", x=" << histWF->GetBinLowEdge(bin_0) << " and "
                       << bin_1 << ", x=" << histWF->GetBinLowEdge(bin_1) << " with falltime " << falltime << unit_t_;
        }
    }
    return falltime;
}

std::string WaveformDigitizer::format_significant_digits(double f, int n) {
    if(f == 0)
        return "0";

    int d = static_cast<int>(::ceil(::log10(f < 0 ? -f : f))); /*digits before decimal point*/
    double order = ::pow(10., n - d);
    std::stringstream strs;
    strs << std::fixed << std::setprecision(std::max(n - d, 0)) << std::round(f * order) / order;
    return strs.str();
}
std::string WaveformDigitizer::format_significant_digits(std::optional<double> o_f, int n) {
    if(!o_f)
        return "nan";
    return format_significant_digits(o_f.value(), n);
}

double WaveformDigitizer::charge_calibration(double amplitude, int pixel_col, int pixel_row) {
    if(charge_calibration_factors_.size() == 1) {
        return amplitude * charge_calibration_factors_[0];
    } else {
        return amplitude * charge_calibration_factors_[static_cast<long unsigned int>(
                               pixel_col + pixel_row * m_detector->nPixels().X())];
    }
}

double WaveformDigitizer::charge_calibration_inverse(double charge, int pixel_col, int pixel_row) {
    if(charge_calibration_factors_.size() == 1) {
        return charge / charge_calibration_factors_[0];
    } else {
        return charge / charge_calibration_factors_[static_cast<long unsigned int>(pixel_col +
                                                                                   pixel_row * m_detector->nPixels().X())];
    }
}

// -- plotting --

void WaveformDigitizer::fill_waveform_hist(TH1D* histWF, TH1D* histBase, std::vector<double> waveform) {
    int histLen = histWF->GetNbinsX();

    if(rebin_factor_ == 1) {
        for(int i = 0; i < histLen; i++) {
            histWF->SetBinContent(i + 1, waveform[static_cast<long unsigned int>(i)]);
            histBase->SetBinContent(i + 1, waveform[static_cast<long unsigned int>(i)]);
        }
    } else if(rebin_factor_ > 1) {
        double binContent;
        for(int i = 0; i < histLen; i++) {
            binContent = 0;
            for(unsigned int j = 0; j < rebin_factor_; j++) {
                binContent += waveform[rebin_factor_ * static_cast<long unsigned int>(i) + j];
                histBase->SetBinContent(static_cast<int>(rebin_factor_ * static_cast<unsigned int>(i) + j + 1),
                                        waveform[rebin_factor_ * static_cast<long unsigned int>(i) + j]);
            }
            binContent = binContent / rebin_factor_;
            histWF->SetBinContent(i + 1, binContent);
        }
    }

    // Smoothing
    double sum = 0, weight = 0;
    if(smoothing_method_ == SmoothingMethod::SMA) {
        for(int i = 1; i <= histLen; i++) {
            sum = 0;
            weight = 0;
            for(int r = -static_cast<int>(smoothing_radius_); r <= static_cast<int>(smoothing_radius_); r++) {
                if((i + r) > 1 && (i + r) <= histLen) {
                    sum += histBase->GetBinContent(i + r);
                    weight += 1;
                }
            }
            histWF->SetBinContent(i, sum / weight);
        }
    }
}

void WaveformDigitizer::write_waveform_plots(
    TH1D* histWF, TH1D* histBase, const WaveFormParams& wfParams, long int i_evt, int pixel_col, int pixel_row) {

    waveform_dir_->cd();
    LOG(TRACE) << "Generating waveform plots for event " << i_evt << " pixel " << pixel_col << pixel_row;

    if(root_generate_ == GenerateRoot::FAILED) {
        if(wfParams.eval_fails != 0 && wfParams.is_over_thr) {
            histWF->Write();
        }
        return;
    }

    if(get_autocorrelation_) {
        TH1D* histAC = Autocorrelation(histWF, wfParams, new int[2]{range_baseline_bin_.first, range_baseline_bin_.second});
        auto line = new TF1(
            "line", "0", histAC->GetBinLowEdge(1), histAC->GetBinLowEdge(histAC->GetNbinsX()) + histAC->GetBinWidth(1));
        histAC->GetListOfFunctions()->Add(line);
        histAC->SetTitle(Form("Autocorrelation_evt%li_pixel%i%i", i_evt, pixel_col, pixel_row));
        histAC->SetName(Form("ev%li_pix%i%i_Autocorrelation", i_evt, pixel_col, pixel_row));
        for(int i = 1; i < autocorrelation_lag_; i++) {
            Hist_AutoCorrelation->SetBinContent(i, Hist_AutoCorrelation->GetBinContent(i) + histAC->GetBinContent(i));
        }
        delete histAC;
    }

    if(root_generate_ == GenerateRoot::HITS && !wfParams.is_over_thr) {
        return;
    }

    if(get_FFT_) {
        TH1* histFFT = nullptr;
        TVirtualFFT::SetTransform(nullptr);
        histFFT = histWF->FFT(histFFT, "MAG DHT P");

        histFFT->SetTitle(Form("FFT_evt%li_pixel%i%i", i_evt, pixel_col, pixel_row));
        histFFT->SetName(Form("ev%li_pix%i%i_FFT", i_evt, pixel_col, pixel_row));
    }

    if(get_projection_) {
        TH1D* histProjection = new TH1D(Form("ev%li_pix%i%i_Waveform_projection", i_evt, pixel_col, pixel_row),
                                        Form("Noise_evt%li_pixel%i%i", i_evt, pixel_col, pixel_row),
                                        50,
                                        histWF->GetBinContent(histWF->GetMinimumBin()),
                                        histWF->GetBinContent(histWF->GetMaximumBin()));
        for(int i = 1; i <= histWF->GetNbinsX(); i++) {
            histProjection->Fill(histWF->GetBinContent(i));
        }
    }

    if(root_generate_ == GenerateRoot::ALL || (root_generate_ == GenerateRoot::HITS && wfParams.is_over_thr)) {
        if(smoothing_method_ != SmoothingMethod::NONE || rebin_factor_ != 1) {
            TCanvas* canvas = new TCanvas(Form("WaveformProcessing_ev%li_pix%i%i", i_evt, pixel_col, pixel_row),
                                          Form("Processed vs Initial WF evt%li pixel%i%i", i_evt, pixel_col, pixel_row),
                                          800,
                                          600);
            histBase->SetTitle(Form("Processed vs Initial WF evt%li pixel%i%i", i_evt, pixel_col, pixel_row));
            histBase->SetMarkerColor(kRed);
            histBase->SetLineColorAlpha(kRed, 0.5);
            histBase->Draw("p");
            histWF->SetMarkerColor(kBlue);
            histWF->Draw("pl same");
            canvas->Write();
        }
        histWF->Write();
    }
    module_dir_->cd();
}

void WaveformDigitizer::fill_global_plots(const WaveFormParams& wfParams, int pixel_col, int pixel_row) {

    LOG(TRACE) << "Filling global histograms with this pixel's data";
    if(wfParams.est_baseline) {
        Hist_Baseline_Est->Fill(wfParams.est_baseline.value());
    }
    if(wfParams.est_amplitude) {
        Hist_Amplitude_Est->Fill(wfParams.est_amplitude.value());
    }
    if(wfParams.est_noise_std) {
        Hist_NoiseSTD_Est->Fill(wfParams.est_noise_std.value());
        Hist_NoiseSTD_Charge_Est->Fill(charge_calibration(wfParams.est_noise_std.value(), pixel_col, pixel_row));
    }
    if(wfParams.est_charge) {
        Hist_Charge_Est->Fill(wfParams.est_charge.value());
    }
    if(wfParams.eval_amplitude) {
        Hist_Amplitude->Fill(wfParams.eval_amplitude.value());
    }
    if(wfParams.eval_risetime) {
        Hist_Risetime->Fill(wfParams.eval_risetime.value());
    }
    if(wfParams.eval_falltime) {
        Hist_Falltime->Fill(wfParams.eval_falltime.value());
    }
    if(wfParams.eval_ToA) {
        Hist_ToA->Fill(wfParams.eval_ToA.value());
    }
    if(wfParams.eval_ToA_CFD) {
        Hist_ToA_CFD->Fill(wfParams.eval_ToA_CFD.value());
    }
    if(wfParams.eval_ToT) {
        Hist_ToT->Fill(wfParams.eval_ToT.value());
    }
    if(wfParams.eval_amplitude && wfParams.eval_ToT) {
        Hist_ToTvsAmplitude->Fill(wfParams.eval_ToT.value(), wfParams.eval_amplitude.value());
    }
    if(wfParams.eval_ToP) {
        Hist_ToP->Fill(wfParams.eval_ToP.value());
    }
    if(wfParams.eval_chi2red_rise) {
        Hist_Chi2Red_rise->Fill(wfParams.eval_chi2red_rise.value());
    }
    if(wfParams.eval_chi2red_fall) {
        Hist_Chi2Red_fall->Fill(wfParams.eval_chi2red_fall.value());
    }
    if(wfParams.eval_charge) {
        Hist_Charge->Fill(wfParams.eval_charge.value());
    }
    Hist_Evaluation_Fails->Fill(wfParams.eval_fails);
    Hist_Evaluation_Fit_Fails->Fill(wfParams.eval_fit_fails);

    LOG(TRACE) << "Finished filling global histograms";
}

// -- actually run the thing --

StatusCode WaveformDigitizer::run(const std::shared_ptr<Clipboard>& clipboard) {

    // Use the id of the first trigger in the trigger list as event id
    auto triggerlist = clipboard->getEvent()->triggerList();
    if(!triggerlist.empty()) {
        i_evt_ = triggerlist.begin()->first;
    }

    // Get the pixel data for the current detector from the clipboard
    auto pixels = clipboard->getData<Pixel>(m_detector->getName());
    if(pixels.empty()) {
        if(no_waveform_means_deadtime_) {
            LOG(TRACE) << "Event " << i_evt_ << " Pixel data is not of type Waveform, return StatusCode::DeadTime";
            return StatusCode::DeadTime;
        }

        LOG(TRACE) << "Event " << i_evt_ << " Pixel data is empty, return StatusCode::NoData";
        return StatusCode::NoData;
    }

    PixelVector digitized_pixels;
    bool event_has_hits = false;

    // Loop over all pixels in the detector
    for(auto& pixel : pixels) {
        // getting the waveform data
        auto wf_pixel = std::dynamic_pointer_cast<Waveform>(pixel);
        if(!wf_pixel) {
            if(no_waveform_means_deadtime_) {
                LOG(TRACE) << "Event " << i_evt_ << " Pixel data is not of type Waveform, return StatusCode::DeadTime";
                return StatusCode::DeadTime;
            }
            LOG(TRACE) << "Event " << i_evt_ << " Pixel data is empty, return StatusCode::NoData";
            return StatusCode::NoData;
        }

        /* struct WF contains
         *  - waveform: vector of double
         *  - x0: double
         *  - dx: double */
        auto wf_data = wf_pixel->waveform(); // struct containing waveform , x0, dx

        LOG(TRACE) << " -- Digitizing waveform data for event " << i_evt_ << ", pixel " << wf_pixel->column() << " "
                   << wf_pixel->row() << " in detector " + m_detector->getName();

        // threshold in WF amplitude units. Each pixel has individual charge calibration factor -> needs individual
        // threshold_amplitude
        threshold_amp_ = charge_calibration_inverse(threshold_e_, wf_pixel->column(), wf_pixel->row());

        // create histogram of the waveform
        int histLen = static_cast<int>(wf_data.waveform.size() / rebin_factor_);
        TH1D* histWF = new TH1D(Form("ev%li_pix%i%i_Waveform", i_evt_, wf_pixel->column(), wf_pixel->row()),
                                Form("Waveform_evt%li_pixel%i%i", i_evt_, wf_pixel->column(), wf_pixel->row()),
                                histLen,
                                wf_data.x0,
                                wf_data.x0 + static_cast<double>(wf_data.waveform.size()) * wf_data.dx);
        TH1D* histWFbase = new TH1D(Form("ev%li_pix%i%i_InputWaveform", i_evt_, wf_pixel->column(), wf_pixel->row()),
                                    Form("Waveform_base_evt%li_pixel%i%i", i_evt_, wf_pixel->column(), wf_pixel->row()),
                                    static_cast<int>(wf_data.waveform.size()),
                                    wf_data.x0,
                                    wf_data.x0 + static_cast<double>(wf_data.waveform.size()) * wf_data.dx);

        // fill the histogram & smooth it
        fill_waveform_hist(histWF, histWFbase, wf_data.waveform);

        // struct for the results of estimate() and evaluate()
        WaveFormParams wfParams{};

        // writes baseline, noise, amplitude, charge estimations into wfParams
        estimate(histWF, wfParams, wf_pixel->column(), wf_pixel->row());

        // check for hit & evaluate
        wfParams.is_over_thr =
            ((signal_polarity_ * wfParams.est_charge.value() > signal_polarity_ * threshold_e_) ? true : false);
        if(wfParams.is_over_thr) {
            event_has_hits = true;
            evaluate(histWF, wfParams, wf_pixel->column(), wf_pixel->row());
            if(wfParams.eval_fails == 0 && wfParams.eval_fit_fails == 0) {
                wfParams.eval_success = true;
            }
        }

        // correct ToA if needed
        if(wfParams.eval_ToA && add_event_duration_) {
            wfParams.eval_ToA = wfParams.eval_ToA.value() + (clipboard->getEvent()->end() - clipboard->getEvent()->start());
        }
        if(wfParams.eval_ToA_CFD && add_event_duration_) {
            wfParams.eval_ToA_CFD =
                wfParams.eval_ToA_CFD.value() + (clipboard->getEvent()->end() - clipboard->getEvent()->start());
        }
        if(root_generate_ != GenerateRoot::NONE) {
            write_waveform_plots(
                histWF, histWFbase, wfParams, static_cast<long int>(i_evt_), wf_pixel->column(), wf_pixel->row());
        }

        delete histWF;
        delete histWFbase;

        // fill the global histograms
        fill_global_plots(wfParams, wf_pixel->column(), wf_pixel->row());

        LOG(TRACE) << "Creating & filling new digitized_waveform object";
        auto digitized_pixel = std::make_shared<DigitizedWaveform>(wf_pixel);

        LOG(TRACE) << "setting eval_success";
        digitized_pixel->setEvaluated(wfParams.eval_success);

        // Setting either the value from evaluate or estimate, is a bit weird.
        // * We evaluate if we have a hit, so if we are above threshold
        // * If we are below threshold, we have estimated values
        //   => we get a mix, if we apply a lower threshold in a later module.
        // * Another case is, that we have a hit, but the evaluation failed.
        // * In this case we will return 0, which means the optional is filled,
        //   and it might even be mistaken for a sensible value (e.g. ToA=0).
        //   => we contaminate the data with 0s, which is not good.
        // * If one of the fit fails, evaluate() returns false
        // * We might still get a value, just not an improved one.
        //   => One needs to check setEvaluated() to catch that.

        LOG(TRACE) << "setting noise_std";
        if(wfParams.eval_noise_std)
            digitized_pixel->setNoiseSTD(
                charge_calibration(wfParams.eval_noise_std.value(), wf_pixel->column(), wf_pixel->row()));
        else if(wfParams.est_noise_std)
            digitized_pixel->setNoiseSTD(
                charge_calibration(wfParams.est_noise_std.value(), wf_pixel->column(), wf_pixel->row()));

        LOG(TRACE) << "setting baseline";
        if(wfParams.eval_baseline)
            digitized_pixel->setBaseline(wfParams.eval_baseline.value());
        else
            digitized_pixel->setBaseline(wfParams.est_baseline.value());

        if(wfParams.eval_amplitude)
            digitized_pixel->setAmplitude(wfParams.eval_amplitude.value());
        else
            digitized_pixel->setAmplitude(wfParams.est_amplitude.value());

        if(wfParams.eval_charge)
            digitized_pixel->setCharge(wfParams.eval_charge.value());
        else
            digitized_pixel->setCharge(wfParams.est_charge.value());

        if(wfParams.eval_risetime)
            digitized_pixel->setRisetime(wfParams.eval_risetime.value());

        if(wfParams.eval_falltime)
            digitized_pixel->setFalltime(wfParams.eval_falltime.value());

        // ToDo: should we do more than this and also set the pixel timestamp?
        if(use_cdf_ && wfParams.eval_ToA_CFD) {
            digitized_pixel->setToA(wfParams.eval_ToA_CFD.value());
        } else if(!use_cdf_ && wfParams.eval_ToA) {
            digitized_pixel->setToA(wfParams.eval_ToA.value());
        }
        if(wfParams.eval_ToT)
            digitized_pixel->setToT(wfParams.eval_ToT.value());

        // fill the average chi2red from the rise and fall fit
        if(wfParams.eval_chi2red_fall && wfParams.eval_chi2red_rise) {
            digitized_pixel->setChi2Red((wfParams.eval_chi2red_fall.value() + wfParams.eval_chi2red_rise.value()) / 2.0);
        }

        digitized_pixels.push_back(digitized_pixel);
    } // loop over pixels

    LOG(TRACE) << "Replacing waveform with digitized_waveform on clipboard";
    clipboard->removeData(pixels, m_detector->getName());
    clipboard->putData(digitized_pixels, m_detector->getName());

    if(no_hit_means_deadtime_ && !event_has_hits) {
        LOG(DEBUG) << "Setting event to dead-time, because no pixel is above threshold (config: \"no_hit_means_deadtime_\")";
        return StatusCode::DeadTime;
    }

    // Return value telling analysis to keep running
    return StatusCode::Success;
}

void WaveformDigitizer::finalize(const std::shared_ptr<ReadonlyClipboard>&) {
    LOG(DEBUG) << "Finalizing WaveformDigitizer module";
    LOG(INFO) << "Rise fit successes: " << eval_successes_ << ", failures: " << eval_failures_ << " ("
              << 100. * eval_failures_ / (eval_successes_ + eval_failures_) << "%)";

    LOG(TRACE) << "Scaling Autocorrelation histogram";
    if(get_autocorrelation_ && Hist_AutoCorrelation->GetBinContent(1) > std::numeric_limits<double>::epsilon() &&
       Hist_AutoCorrelation->GetBinContent(1) < -std::numeric_limits<double>::epsilon()) {

        std::string title;
        LOG(DEBUG) << "Writing Hist_AutoCorrelation";
        Hist_AutoCorrelation->Scale(1 / Hist_AutoCorrelation->GetBinContent(1));

        title = "Autocorrelation";
        Hist_AutoCorrelation->SetTitle(title.c_str());
        title = "Lag";
        Hist_AutoCorrelation->GetXaxis()->SetTitle(title.c_str());
        title = "Correlation";
        Hist_AutoCorrelation->GetYaxis()->SetTitle(title.c_str());
    }
}
