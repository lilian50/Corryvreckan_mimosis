---
# SPDX-FileCopyrightText: 2017-2023 CERN and the Corryvreckan authors
# SPDX-License-Identifier: CC-BY-4.0 OR MIT
---

# AnalysisWaveform

**Maintainer**: Jona Dilg (<jona.dilg@uzh.ch>), Finn King (<finn.king@desy.de>)
**Module Type**: *DUT*
**Detector Type**: *ALL*
**Status**: Functional

### Description

Analysis module for detectors providing a waveform. The waveform parameters are evaluated in the `WaveformDigitizer` module, which thus needs to be used before. This module plots the waveform parameters after association of the corresponding clusters to tracks, allows applying track-based selection criteria, and investigation of the parameters as a function of e.g., in-pixel position.

### Parameters

* Selections:
  * `time_cut_frameedge`: Parameter to discard telescope tracks at the frame edges (start and end of the current CLICpix2 frame). Defaults to `20ns`.
  * `spatial_cut_sensoredge`: Parameter to discard telescope tracks at the sensor edges in fractions of pixel pitch. Defaults to `0.5`.
  * `ignore_neighbors_masked`: Boolean, to select whether to exclude tracks which go through neighbors of masked pixels to avoid influencing their efficiency. Defaults to `true`.
  * `chi2ndof_cut`: Acceptance criterion for the maximum telescope tracks chi2/ndf, defaults to a value of `3`.
  * `use_closest_cluster`: If `true` the cluster with the smallest distance to the track is used if a track has more than one associated cluster. If `false`, loop over all associated clusters. Defaults to `true`.
  * `inpixel_bin_size`: The bin size for in pixel plots. Different bin sizes can be set for the x- and y-axis. Defaults to `0.5um`, `0.5um`.
* Histogram ranges:
  * `hist_range_baseline`: Range for the histogram of the baseline position. Defaults to `-0.5`, `0.5`.
  * `hist_range_amplitude`: Range for the histogram of the amplitude. Defaults to `-0.1`, `0.5`.
  * `hist_range_charge`: Range for the histogram of the charge. Defaults to `0`, `5000`.
  * `hist_range_ToA`: Range for the histogram of the time of arrival. Defaults to `-600ns`, `300ns`.
  * `hist_range_ToT`:_Range for the histogram of the time over threshold. Defaults to `0ns`, `600ns`.
  * `hist_range_risetime`: Range for the histogram of the rise time. Defaults to `0ns`, `300ns`.
  * `hist_range_noiseStdDev`: Range for the histogram of the noise. Defaults to `0`, `200`.

### Plots produced

* 1D histograms of the baseline, amplitude, charge, ToA, ToT, rise time, and noise.
* 2D histograms of selected pairs, e.g. ToA vs. charge.
* 1D profiles of the rise time as a function of the x-, and y-position, the column and the row index.
* 2D profiles of most of the above-mentioned properties as a function of the (in-pixel) track position.

### Usage

``` toml
[AnalysisWaveform]
log_level = WARNING
name = "DSO9254A_0"

chi2ndof_cut = 5
spatial_cut_sensoredge = 0
time_cut_frameedge = 0ns

hist_range_charge = 0, 11222
```
