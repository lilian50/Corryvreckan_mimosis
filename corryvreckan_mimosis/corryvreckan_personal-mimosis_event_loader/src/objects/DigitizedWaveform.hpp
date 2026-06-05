/**
 * @file
 * @brief Definition of SPIDR signal object
 *
 * @copyright Copyright (c) 2015-2024 CERN and the Corryvreckan authors.
 * This software is distributed under the terms of the MIT License, copied verbatim in the file "LICENSE.md".
 * In applying this license, CERN does not waive the privileges and immunities granted to it by virtue of its status as an
 * Intergovernmental Organization or submit itself to any jurisdiction.
 * SPDX-License-Identifier: MIT
 */

// #pragma once
#ifndef CORRYVRECKAN_DigitizedWaveform_H
#define CORRYVRECKAN_DigitizedWaveform_H 1

#include "objects/Pixel.hpp"
#include "objects/Waveform.hpp"

namespace corryvreckan {
    /**
     * @ingroup Objects
     * @brief Key parameters of the signal recorded by the SPIDR readout system
     */
    class DigitizedWaveform : public Pixel {

    public:
        // Constructors and destructors
        /**
         * @brief Required default constructor
         */
        DigitizedWaveform() = default;

        DigitizedWaveform(std::string detectorID, int col, int row, int raw, double charge, double timestamp)
            : Pixel(std::move(detectorID), col, row, raw, charge, timestamp) {}

        DigitizedWaveform(std::shared_ptr<Waveform> wf)
            : Pixel(wf->detectorID(), wf->column(), wf->row(), wf->raw(), wf->charge(), wf->timestamp()) {}
        /**
         * @brief Static member function to obtain base class for storage on the clipboard.
         * This method is used to store objects from derived classes under the typeid of their base classes
         *
         * @warning This function should not be implemented for derived object classes
         *
         * @return Class type of the base object
         */
        static std::type_index getBaseType() { return typeid(DigitizedWaveform); }

        // Set properties
        /**
         * @brief Set the noise STD of the waveform (in terms of waveform y-axis unit)
         */
        void setNoiseSTD(double noise_std) { m_noise_std = noise_std; }
        /**
         * @brief Set the baseline of the waveform (in terms of waveform y-axis unit)
         */
        void setBaseline(double baseline) { m_baseline = baseline; }
        /**
         * @brief Set the amplitude of the waveform (relative to baseline, in terms of waveform y-axis unit)
         */
        void setAmplitude(double amplitude) { m_amplitude = amplitude; }
        /**
         * @brief Set the risetime of the waveform (in terms of waveform x-axis unit)
         */
        void setRisetime(double risetime) { m_risetime = risetime; }
        /**
         * @brief Set the falltime of the waveform (in terms of waveform x-axis unit)
         */
        void setFalltime(double falltime) { m_falltime = falltime; }
        /**
         * @brief Set the time of arrival of the signal (in terms of waveform x-axis unit)
         */
        void setToA(double ToA) { m_ToA = ToA; }
        /**
         * @brief Set the time over threshold of the signal (in terms of waveform x-axis unit)
         */
        void setToT(double ToT) { m_ToT = ToT; }

        /**
         * @brief Set the evaluation status of the waveform
         */
        void setEvaluated(bool evaluated) { m_evaluated = evaluated; }
        /**
         * @brief Set the reduced chi2 of the fit
         */
        void setChi2Red(double chi2red) { m_chi2red = chi2red; }

        // -- Get properties --

        /**
         * @brief Get the noise STD of the waveform (in terms of waveform y-axis unit)
         */
        double getNoiseSTD() const { return m_noise_std; }
        /**
         * @brief Get the baseline of the waveform (in terms of waveform y-axis unit)
         */
        double getBaseline() const { return m_baseline; }
        /**
         * @brief Get the amplitude of the waveform (relative to baseline, in terms of waveform y-axis unit)
         */
        double getAmplitude() const { return m_amplitude; }
        /**
         * @brief Get the risetime of the waveform (in terms of waveform x-axis unit)
         */
        double getRisetime() const { return m_risetime; }
        /**
         * @brief Get the falltime of the waveform (in terms of waveform x-axis unit)
         */
        double getFalltime() const { return m_falltime; }
        /**
         * @brief Get the time of arrival of the signal (in terms of waveform x-axis unit)
         */
        double getToA() const { return m_ToA; }
        /**
         * @brief Get the time over threshold of the signal (in terms of waveform x-axis unit)
         */
        double getToT() const { return m_ToT; }

        /**
         * @brief Get the evaluation status of the waveform
         */
        bool isEvaluated() const { return m_evaluated; }
        /**
         * @brief Get the reduced chi2 of the fit
         */
        double getRedChi2() const { return m_chi2red; }

    protected:
        // Member variables --- not all of thore are guaranteed to be set in the WaveformDigitizer module
        double m_noise_std{std::numeric_limits<double>::quiet_NaN()};
        double m_baseline{std::numeric_limits<double>::quiet_NaN()};
        double m_amplitude{std::numeric_limits<double>::quiet_NaN()};
        double m_risetime{std::numeric_limits<double>::quiet_NaN()};
        double m_falltime{std::numeric_limits<double>::quiet_NaN()};
        double m_ToA{std::numeric_limits<double>::quiet_NaN()};
        double m_ToT{std::numeric_limits<double>::quiet_NaN()};

        bool m_evaluated{false};
        double m_chi2red{std::numeric_limits<double>::quiet_NaN()};

        // ROOT I/O class definition - update version number when you change this class!
        ClassDefOverride(DigitizedWaveform, 1);
    };

} // namespace corryvreckan

#endif
