---
# SPDX-FileCopyrightText: 2017-2023 CERN and the Corryvreckan authors
# SPDX-License-Identifier: CC-BY-4.0 OR MIT
---
# WaveformDigitizer

**Maintainer**: Jona Dilg (<jona.dilg@uzh.ch>), Finn King (<finn.king@desy.de>)
**Module Type**: *DETECTOR*
**Detector Type**: *all*  
**Status**: Functional

### Description

This module emulates a digitizer for detectors that record an analog waveform (WF). These analog waveforms need to be passed to Corry as a \waveform object, which is derived from the \pixel class, and stores the pixel coordinates and the raw waveform data. For each waveform, the baseline level, noise RMS, amplitude, and further characteristics like rise time, time of arrival (ToA), time over threshold (ToT) or the fall time are estimated. These quantities are stored in the \waveform object, such that they can be treated like regular pixels in following modules. The module AnalysisWaveform allows for a track-based analysis of waveform specific quantities like rise time. The module also allows applying charge per-pixel charge calibration.

### Algorithm

Works in two main steps:

1. <u>estimate</u> `baseline`, `noise_rms`, `amplitude` and `charge`.
2. <u>evaluate</u> the WF further or refine the results from the estimate step, if the amplitude is above `evaluation_threshold`. This includes `amplitude`, `baseline`, time of arrival (`ToA`), time over threshold (`ToT`), and `risetime`. It is also possible to further refine the parameters by separately fitting the rising and falling edge of the signal.

### Parameters

* General
  * `evaluation_threshold`: <double\> Defined with respect to the baseline of the waveform and after applying the calibration factor. If the estimated WF amplitude exceeds this value, the specified evaluation algorithm is executed. Otherwise, the estimated amplitude is taken as the pixel amplitude. Note: The threshold sign must match the sign of the pulse. **This parameter is required. Pixels with a smaller amplitude are not discarded, just not evaluated. It is suggested to use e.g. the `ClusteringAnalog` module to apply a detection threshold.**
  * `charge_calibration`: <float\> or <array of floats\> Conversion factor from amplitude (in WF y-axis units) to charge in electrons. Can either be a global factor that is applied for every pixel, or an array containing a calibration factor for each pixel individually (counts left-to-right, bottom-to-top, i.e. for 3x3-pixel-matrix: [bottom left, bottom center, bottom right, center left, center, center right, top left, top center, top right]). Defaults to `1`.
  * `rebin_factor`: <uint\> gives the number of timebins to average into a single new, wider bin. Defaults to `rebin_factor = 1`, where no rebinning happens. This serves to decrease the entries of the WF for performance optimization and noise reduction. This is done before smoothing. **To be tested**
  * `smoothing_method`: <string\> Method used for smoothing of the waveform
    * `NONE`: (default)
    * `SMA`: simple moving average. Bins are replaced by the average of `2*smoothing_radius+1` bins, centered. Each bin in this range has the same weight. **To be tested**
  * `smoothing_radius`: <uint\> Parameter, only used if smoothing is applied (ie. `smoothing_method != "None"`). Defaults to 5.
  * `no_hit_means_deadtime`: <bool\> if `true`, events without DUT hits return `DeadTime`, and thus ignored in the analysis. Skews efficiency, but is useful to decrease runtime for in-pixel plots or alignment if efficiency does not matter. Defaults to false.
  * `no_waveform_means_deadtime`: <bool\> if `true`, events without WF data return `DeadTime`. Useful, e.g., if WF-readout dead time is not taken into account by the TLU. Defaults to `false`.  

* Estimation
  * `range_baseline`: <double,double\> Range of the WF used for the baseline estimation. (in terms of the histogram x-axis unit) Defaults to the first 10% of the WF. The search for the threshold crossings defining risetime and ToA starts at the end of this range. This parameter is essential for the analysis!
  * `range_amplitude`: <double,double\> Range of the WF used for the amplitude estimation. Defaults to the full range of the WF.   * `range_baseline`: <double,double\> Range of the WF used for the baseline estimation. (in terms of the histogram x-axis unit) Defaults to the first 10% of the WF. Also this parameter is essential for the analysis!
  * `range_amplitude_averaging`: <double a, double b\> if set, the amplitude estimate is replaced by the average in the given range [`max-a`,`max+b`], where `max` denotes the maximum found in `range_amplitude`. Defaults to `0.0,0.0` (no averaging).

* Evaluation
  * `threshold_cdf_`: <double\> threshold level as fraction of the amplitude, to derive the time of arrival using constant fraction discrimination (CDF). Defaults to `0.5`.
  * `use_cdf`: <bool\> ToA from CDF to determine the pixel ToA. Defaults to `false`.
  * `range_risetime_falltime`: <double a,double b\> the two values denote the amplitude levels that need to be crossed in order to define risetime (leading edge) and falltime (tailing edge) of the WF. The levels are defined relative to the amplitude of each individual waveform and need to fulfill `0<a<b<1`. Defaults to `0.2,0.8`.
  * `crossings_from_fit`: <bool\> fit rising and falling edge and re-calculate evaluation results from fit. Defaults to `false`. **Are the fits working? Are the results used consistently?**
  * `correct_balistic_deficit`: <bool\> use a linear fit to the falling edge and interpolate it to ToA to correct for ballistic deficit. Defaults to `false`. **To be checked and tested. Interference with fit?**
  * `add_event_duration`: <bool\> the AIDA TLU sends triggers in sync with a 25 ns clock. If a waveform is recorded relative to this trigger, the ToA will jitter accordingly. But the real time of the trigger arrival is encoded in the TLU data and defines the event duration. Thus the event duration can be used to correct for this jutter. Defaults to 'false'.

* Output
  * `save_waveform`: <string\> decide if and which WFs to store in the output file:
    * `NONE`: no WF will be stored (default). Note that FFT, autocorrelation, and projections will still be storred if the corresponding flags are set.
    * `ALL`: all WFs will be stored. Make sure to limmit the number of events, this consumes a lot of RAM.
    * `HITS`: only waveforms with an amplitude above threshold will be stored. May also consume a lot of RAM.
    * `FAILED`: store waveforms with failed fits for visual inspection.
  * `get_autocorrelation`: <bool\> plot the WF autocorrelation. Defaults to `false`. **To be checked and understood**
  * `autocorrelation_lag`: <uint\> length of the autocorrelation plot (if enabled). Defaults to `10`.
  * `get_FFT`: <bool\> get an FFT of the waveform. Defaults to `false`. **To be checked and understood**
  * `get_projection`: <bool\> get a projection of the waveform to the y-axis. Defaults to `false`. **To be checked and understood**

  * Units and histogram ranges:
  * `n_bins`: <int\> Gives the number of bins for all histograms. Defaults to `500`.
  * `unit_t`: <string\> Unit for the WF x-axis (time). Defaults to `ns`.
  * `unit_A`: <string\> Unit for the WF y-axis (amplitude). Defaults to `V`.
  * `hist_range_baseline`: <double,double\> range of the global baseline histogram. Defaults to `0.,1.`.
  * `hist_range_noise_std`: <double,double\> range of the global noise histogram, defined as the STD of the WF in the baseline region. Defaults to `0.0,0.1`.
  * `hist_range_noise_std_charge`: <double,double\> Same as above, but in calibrated units. Defaults to `0,200`.
  * `hist_range_amplitude`: <double,double\> range of the global amplitude histogram. Defaults to `-.1,.1`.
  * `hist_range_charge`: <double,double\> range of the global charge histogram. Defaults to `0.,4000.`.
  * `hist_range_ToA`: <double,double\> range of the global ToA histogram. Defaults to `-300.,300.`.
  * `hist_range_ToT`: <double,double\> range of the global ToT histogram. Defaults to `0.,2000.`.
  * `hist_range_risetime`: <double,double\> range of the global risetime histogram. Defaults to `0.,300.`.
  * `hist_range_falltime`: <double,double\> range of the global risetime histogram. Defaults to `0.,1500.`.
  * `hist_range_chi2red`: <double,double\> range of the global chi2_red histogram. Defaults to `0.,50.`.

### Plots produced

Produces three distinct types of plots. In this context, **global** means that all pixels are drawn in the same histogram (vs a histogram per pixel).

* Eventwise plots (depending on `save_eventwise_plots`)
* Estimation plots
  * Global baseline
  * Global noise (STD in baseline region), before and after calibration
  * Global amplitude before and after calibration
* Evaluation plots
  * Global amplitude before and after calibration
  * Global risetime
  * Global falltime
  * Global ToA from fixed threshold and CDF
  * Global ToP time of the maximum (peak)
  * Global ToT (ie. time over threshold)
  * Global Chi2 distribution for fits of leading and tailing edge
* Others
  * Autocorrelation if configured to produce it
  * ToT vs Amplitude

### Usage

A minimal configuration only needs the `name` or `type` of detector the module should handle and a hit detection threshold.

```toml
[WaveformDigitizer]
name                          = "DSO9254A_0"
threshold                     = 0.020
```

In the case of a minimal configuration, many parameters of the WF analysis will be guessed and are very unlikely to be an optimal or even a reasonable choice. It is suggested to visualize the waveforms with an oscilloscope, or using the `save_waveform` option, to make a reasonalble choice of parameters. A functional configuration example is given below. Note that the threshold level is given in calibrated units, thus it changes for this second example.

```toml
[WaveformDigitizer]
name                 = "DSO9254A_0"
threshold            =   200
charge_calibration   = 10000

range_baseline       =  -250,-220
range_amplitude      =  -170, -50

save_waveform        = "HITS"

unit_t               = "ns"
unit_A               = "V"
hist_range_amplitude = 0, 1
```
