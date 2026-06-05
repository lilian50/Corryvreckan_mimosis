---
# SPDX-FileCopyrightText: 2017-2024 CERN and the Corryvreckan authors
# SPDX-License-Identifier: CC-BY-4.0 OR MIT
---
# EventLoaderMIMOSIS2

**Maintainer**: Ajit Kumar (<a.kumar@physik.uni-frankfurt.de>)
**Module Type**: *DETECTOR*
**Status**: WIP

### Description
Event loader for MIMOSIS2/21 data using the TAF decoder provided through `mimo_daq_lib`. This module **requires**
the TAF library and is disabled by default unless explicitly enabled at configure time.
This module reads `.bin` data via the TAF decoder and converts it to Corryvreckan pixel objects.

### Prerequisites
- TAF built and installed with `libTAF.so` exposing the `mimo_daq_lib` symbols.
- Set one of the following before configuring Corryvreckan so CMake can find TAF:
  - `cmake -DMIMODAQ_LIB_INCLUDE_DIR=/path/to/taf/code/include -DTAF_LIBRARY=/path/to/taf/bin/lib/libTAF.so ../`
- The TAF run configuration (`RUN_<run>_CONF.bin`) and raw data (`RUN_<run>_RD_<id>.bin`) must be present.

### Building
With the environment variables above set, reconfigure and build Corryvreckan:

```bash
cd build
cmake -DBUILD_EventLoaderMIMOSIS2=ON -DMIMODAQ_LIB_INCLUDE_DIR=/path/to/taf/code/include -DTAF_LIBRARY=/path/to/taf/bin/lib/libTAF.so ../
make -j$(nproc)
make install
```
Check the CMake output for `EventLoaderMIMOSIS2: using TAF library`. If TAF is not found while the module is enabled,
configuration will fail.

### Plots produced
Per sensor:
- Hit map (col vs row)
- Hits per frame, hits per event
- Pixel time relative to event start
- Hits vs absolute time
- Hits per frame vs frame index (2D)
- Column vs frame index; row vs frame index

Run summaries:
- Frames per sensor (1D)
- Hits per sensor (1D)



### Usage
```toml
[EventLoaderMIMOSIS2]
# Path to the run configuration produced by the DAQ
run_conf_file = "/data/MIMOSIS/RUN_*_CONF.bin"

# Sensor mapping (order must match the DAQ layout)
n_sensors   = 6
sensor_map  = "MIMOSIS21_0,MIMOSIS21_1,MIMOSIS21_2,MIMOSIS21_3,MIMOSIS21_4,MIMOSIS21_5"

# Frame timing (5 µs example)
frame_time  = 5000ns
time_offset = 0ns

# Decoder options
msis_version = 21       # 1, 2, or 21
```

Notes:
- The module is TAF-only and must be enabled explicitly with `-DBUILD_EventLoaderMIMOSIS2=ON`.
- `msis_version` should match your data taking (21 for MIMOSIS2.1).
