# Install script for directory: /data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/corryvreckan_personal-mimosis_event_loader/src/exec

# Set the install prefix
if(NOT DEFINED CMAKE_INSTALL_PREFIX)
  set(CMAKE_INSTALL_PREFIX "/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/corryvreckan_personal-mimosis_event_loader")
endif()
string(REGEX REPLACE "/$" "" CMAKE_INSTALL_PREFIX "${CMAKE_INSTALL_PREFIX}")

# Set the install configuration name.
if(NOT DEFINED CMAKE_INSTALL_CONFIG_NAME)
  if(BUILD_TYPE)
    string(REGEX REPLACE "^[^A-Za-z0-9_]+" ""
           CMAKE_INSTALL_CONFIG_NAME "${BUILD_TYPE}")
  else()
    set(CMAKE_INSTALL_CONFIG_NAME "RelWithDebInfo")
  endif()
  message(STATUS "Install configuration: \"${CMAKE_INSTALL_CONFIG_NAME}\"")
endif()

# Set the component getting installed.
if(NOT CMAKE_INSTALL_COMPONENT)
  if(COMPONENT)
    message(STATUS "Install component: \"${COMPONENT}\"")
    set(CMAKE_INSTALL_COMPONENT "${COMPONENT}")
  else()
    set(CMAKE_INSTALL_COMPONENT)
  endif()
endif()

# Install shared libraries without execute permission?
if(NOT DEFINED CMAKE_INSTALL_SO_NO_EXE)
  set(CMAKE_INSTALL_SO_NO_EXE "0")
endif()

# Is this installation the result of a crosscompile?
if(NOT DEFINED CMAKE_CROSSCOMPILING)
  set(CMAKE_CROSSCOMPILING "FALSE")
endif()

# Set default install directory permissions.
if(NOT DEFINED CMAKE_OBJDUMP)
  set(CMAKE_OBJDUMP "/bin/objdump")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  if(EXISTS "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/bin/corry" AND
     NOT IS_SYMLINK "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/bin/corry")
    file(RPATH_CHECK
         FILE "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/bin/corry"
         RPATH "/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/corryvreckan_personal-mimosis_event_loader/lib:/data/home-local/llorgane/environnement_de_travail/TAF/taf-master/bin/lib:/usr/lib64/root")
  endif()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/bin" TYPE EXECUTABLE FILES "/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/build/src/exec/corry")
  if(EXISTS "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/bin/corry" AND
     NOT IS_SYMLINK "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/bin/corry")
    file(RPATH_CHANGE
         FILE "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/bin/corry"
         OLD_RPATH "/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/build/src/modules/AlignmentDUTResidual:/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/build/src/modules/AlignmentMillepede:/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/build/src/modules/AlignmentTime:/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/build/src/modules/AlignmentTrackChi2:/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/build/src/modules/AnalysisBeamProfile:/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/build/src/modules/AnalysisDUT:/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/build/src/modules/AnalysisEfficiency:/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/build/src/modules/AnalysisFASTPIX:/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/build/src/modules/AnalysisMaterialBudget:/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/build/src/modules/AnalysisParticleFlux:/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/build/src/modules/AnalysisPowerPulsing:/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/build/src/modules/AnalysisSensorEdge:/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/build/src/modules/AnalysisTelescope:/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/build/src/modules/AnalysisTiming:/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/build/src/modules/AnalysisTimingATLASpix:/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/build/src/modules/AnalysisTimingFASTPIX:/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/build/src/modules/AnalysisTrackIntercept:/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/build/src/modules/AnalysisTracks:/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/build/src/modules/AnalysisWaveform:/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/build/src/modules/Clustering4D:/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/build/src/modules/ClusteringAnalog:/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/build/src/modules/ClusteringSpatial:/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/build/src/modules/Correlations:/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/build/src/modules/DUTAssociation:/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/build/src/modules/Dummy:/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/build/src/modules/EtaCalculation:/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/build/src/modules/EtaCorrection:/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/build/src/modules/EventDisplay:/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/build/src/modules/EventLoaderATLASpix:/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/build/src/modules/EventLoaderCLICpix:/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/build/src/modules/EventLoaderCLICpix2:/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/build/src/modules/EventLoaderFASTPIX:/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/build/src/modules/EventLoaderMIMOSIS2:/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/build/src/modules/EventLoaderTimepix1:/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/build/src/modules/EventLoaderTimepix3:/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/build/src/modules/EventLoaderTimepix4:/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/build/src/modules/EventLoaderTimestamp:/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/build/src/modules/EventLoaderWaveform:/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/build/src/modules/EventLoaderYarr:/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/build/src/modules/FileReader:/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/build/src/modules/FileWriter:/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/build/src/modules/FilterEvents:/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/build/src/modules/ImproveReferenceTimestamp:/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/build/src/modules/JSONWriter:/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/build/src/modules/MaskCreator:/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/build/src/modules/MaskCreatorTimepix3:/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/build/src/modules/Metronome:/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/build/src/modules/OnlineMonitor:/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/build/src/modules/Prealignment:/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/build/src/modules/TextWriter:/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/build/src/modules/Tracking4D:/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/build/src/modules/TrackingMultiplet:/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/build/src/modules/TreeWriterDUT:/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/build/src/modules/WaveformDigitizer:/data/home-local/llorgane/environnement_de_travail/TAF/taf-master/bin/lib:/usr/lib64/root:/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/build/src/core:/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/build/src/objects:/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/build/3rdparty/GeneralBrokenLines:"
         NEW_RPATH "/data/home-local/llorgane/environnement_de_travail/corryvreckan_mimosis/corryvreckan_personal-mimosis_event_loader/lib:/data/home-local/llorgane/environnement_de_travail/TAF/taf-master/bin/lib:/usr/lib64/root")
    if(CMAKE_INSTALL_DO_STRIP)
      execute_process(COMMAND "/bin/strip" "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/bin/corry")
    endif()
  endif()
endif()

