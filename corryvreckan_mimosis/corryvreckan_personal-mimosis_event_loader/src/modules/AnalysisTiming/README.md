---
# SPDX-FileCopyrightText: 2019-2024 CERN and the Corryvreckan authors
# SPDX-License-Identifier: CC-BY-4.0 OR MIT
---
# AnalysisTiming

**Maintainer**: Stephan Lachnit (stephan.lachnit@cern.ch), Uwe Kraemer (uwe.kramer@cern.ch)
**Module Type**: *DETECTOR*
**Detector Type**: *all*
**Status**: Functional


### Description

This module allows to study the time resolution of any detector with respect to a reference, which can be any other detector or the track timestamp.
Neither the "DUT" nor the reference require to have a timestamp for every track, if one timestamp is missing the track is skipped.
This flexibility can be used for example to study the time resolution using the time residual between two DUTs, or between two telescope planes.
In addition it also provides timewalk curves with user defined functions which it can also calculate the parameters for and store them in a ttree for readback. It can also provide them on a per pixel basis for modeling a more accurate behavior in complex readout electronics.


### Parameters

* `reference_type`: Either `dut`, `plane` or `track`. Defaults to `dut`.
  If the value is `dut`, then the reference timestamp is extracted from the closest associated cluster of the reference detector. Associated clusters need to be created e.g. with the `DUTAssociation` module.
  If the value is `plane`, then the reference timestamp is extracted from the cluster of the reference detector used in the track, e.g. if the detector provided a cluster in `Tracking4D`.
  If the value is `track`, then the reference timestamp is taken from the track timestamp. Track timestamp with a value of `0` are filtered out.
* `reference_name`: Name of the detector to use as reference if `reference_type` is not `track`.
* `chi2ndof_cut`: Acceptance criterion for the maximum telescope track Chi2/ndof, defaults to `3`.
* `time_range`: Total time window for the time residual histogram.
* `time_binning`: Bin size for the time residual histogram.
* `time_offset`: Time offset for the time residual histogram with respect to the reference detector. Defaults to `0ns`.
* `inpixel_bin_size`: The bin size for inpixel plots. Different bin sizes can be set for the x and y axis. Defaults to `1um, 1um`.
* `charge_cut`: Sets a minimum amount of charge for a hit to be considered in the analysis. Defaults to 0.
* `charge_bins`: Number of charge bins in the vs Seed Signal plots. Defaults to 1000.
* `charge_histo_range`: Range of the charge histogram. Defaults to 25000.
* `low_timewalk_cut`: Lower charge cutoff point for timewalk cut. Defaults to 10.
* `high_timewalk_cut`: Higher charge cutoff point for timewalk cut. Defaults to 25000.
* `timewalk_minimum_entries`: Sets a minimum for the amount of hits required in a per pixel histogram before a timewalk fit is attempted. Defaults to 700.
* `timewalk_per_pixel`: Sets whether the timewalk histograms should be generated for each pixel itself or not. Defaults to false.
* `timewalk_function`: String setting a ROOT TFormula expression for timewalk function fit
* `timewalk_parameters`: Sets the starting parameters for each of the parameters in the timewalk fit. One per parameter required.
* `timewalk_parameter_limits`: Sets lower and upper limits of the timewalk fit parameters for each of the parameters. The parameters are set in pairs of two with the first of the two being the lower and the second being the upper bound. If any are specified than twice the number of parameter limits must be set. If none are specified then the fit is conducted without limits.
* `use_earliest_pixel`: Specifies whether the earliest pixel in a cluster is supposed to be used for the timewalk fit. If not set then the default is the seed pixel.


### Plots produced

For each detector the following plots are produced:

* Time residual histogram
* Time residual over time (1h)
* 2D sensor map for the mean and standard deviation of the time residual
* 2D in-pixel map for the mean and standard deviation of the time residual
* Time residual over cluster charge
* Time residual over seed pixel charge
* Time residual over earliest pixel charge
* Time residual over seed/earliest pixel charge per pixel (to avoid too many histograms this is only performed for the chosen type of cluster pixel (seed/earliest) to reduce memory load)


### Correction data produced

For each detector a TTree can be produced (timewalk_function) with timewalk correction parameters (as a vector [0], [1], [2],... [N]), the corresponding pixel (global is -1, -1) location, device name and string representation of the used timewalk fit model.

* row
* col
* params
* chi2ndf
* deviceName
* timewalk_function


### Usage

```toml
[AnalysisTiming]
name = "dSiPM_0"
reference_name = "dSiPM_1"
reference_type = "dut"
time_range = 600ns
time_binning = 95ps
```


### Timewalk correction usage

Below is an example of how to perform a per pixel timewalk correction using the module. It used the track time as reference (reference_type="track") for the residuals to the DUT (name="DUT").
The time range (time_range=30ns) and offset (time_offset=-7ns) as well as the charge range (charge_hist_range=30000) are chosen such that the relevant part of the timewalk is fully contained in the plot.
Even when a timewalk per pixel fut is to be performed (timewalk_per_pixel=true), this operation is only performed for pixels with more than 1000 entries (timewalk_minimum_entries=1000) to avoid low statistics issues.
For a lot of pixels this requires a large amount of memory, as such it can be good to adjust the time_bin size (time_binning = 195ps) or the number of charge bins (charge_bins=100). In addition these histograms are only generated for the pixels within the ROI specified within the detector geometry (if defined).
If the fit is to be performed on only a smaller charge range of the full histogram, the lower (low_timewalk_cut=1000) and upper (high_timewalk_cut=20000) can be specified for the fit.
The fit function itself is specified via a string given to a tformula for example (timewalk_function = "[0] / pow((x + [1]),[3]) + [2]" ) which is also stored in the corresponding ttree.
Finally starting parameters can be specified (timewalk_parameters = -5600, 290, 4.77, 1.0) which need to be equal to the number of variables in the TFormula while limits can be specified (timewalk_parameter_limits = -20000, 0, 0, 8000, -10, 10, 0.01, 1.0) where two parameters correspond to the lower and upper limit respectively.

The resulting TTree can then be read by the EventLoader to perform a timewalk correction to the data as is done in [EventLoaderTimepix4].

```toml
[AnalysisTiming]
name="DUT"
reference_type = "track"
time_range = 30ns
time_offset = -7ns
time_binning = 195ps
charge_histo_range = 30000
charge_bins = 100
timewalk_per_pixel = true
timewalk_minimum_entries = 1000
low_timewalk_cut = 1000
high_timewalk_cut = 20000
timewalk_function = "[0] / pow((x + [1]),[3]) + [2]"
timewalk_parameters = -5600, 290, 4.77, 1.0  
timewalk_parameter_limits = -20000, 0, 0, 8000, -10, 10, 0.01, 1.0
```
