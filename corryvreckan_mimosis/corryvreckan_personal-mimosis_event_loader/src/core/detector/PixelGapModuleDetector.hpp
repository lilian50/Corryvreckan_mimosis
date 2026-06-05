/** @file
 *  @brief Detector model class with configurable inter-pixel gaps
 *  @copyright Copyright (c) 2021-2024 CERN and the Corryvreckan authors.
 * This software is distributed under the terms of the MIT License, copied verbatim in the file "LICENSE.md".
 * In applying this license, CERN does not waive the privileges and immunities granted to it by virtue of its status as an
 * Intergovernmental Organization or submit itself to any jurisdiction.
 * SPDX-License-Identifier: MIT
 */

#ifndef CORRYVRECKAN_PIXELGAPMODULEDETECTOR_H
#define CORRYVRECKAN_PIXELGAPMODULEDETECTOR_H

#include "Detector.hpp"
#include "core/config/Configuration.hpp"
#include "core/utils/ROOT.h"
#include "core/utils/log.h"

namespace corryvreckan {

    class PixelGapModuleDetector : public PixelDetector {
    public:
        PixelGapModuleDetector() = delete;
        ~PixelGapModuleDetector() = default;

        /**
         * @brief Constructs a detector in the geometry
         * @param config Configuration object describing the detector with gaps_x and gaps_y matrices
         */
        explicit PixelGapModuleDetector(const Configuration& config);

        /**
         * @brief Convert local detector position to corresponding row index.
         * @param localPosition Local position within the detector coordinate system.
         * @return Row index, including correction for defined Y-gaps.
         */
        double getRow(const PositionVector3D<Cartesian3D<double>> localPosition) const override;

        /**
         * @brief Convert local detector position to corresponding column index.
         * @param localPosition Local position within the detector coordinate system.
         * @return Column index, including correction for defined X-gaps.
         */
        double getColumn(const PositionVector3D<Cartesian3D<double>> localPosition) const override;

        /**
         * @brief Convert pixel indices to corresponding local detector position.
         * @param column Pixel column.
         * @param row Pixel row.
         * @return Local position in the detector coordinate system.
         *
         * Takes configured gaps into account when computing pixel center locations.
         */
        PositionVector3D<Cartesian3D<double>> getLocalPosition(double column, double row) const override;

        /**
         * @brief Get total sensor size in local coordinates.
         * @return Detector dimensions as an XYVector.
         *
         * This method includes all configured inter-pixel gaps in the total extent.
         */
        XYVector getSize() const override;

        /**
         * @brief Retrieve configuration object from detector, containing all (potentially updated) parameters
         * @return Configuration object for this detector
         */
        Configuration getConfiguration() const override;

    private:
        /**
         * @brief Parse and store gap indices and widths from configuration.
         * @param config Configuration object with \c gaps_x and \c gaps_y entries.
         * @throws InvalidValueError if indices or widths are inconsistent.
         */
        void config_gaps(const Configuration& config);

        /**
         * @brief Build per-axis cumulative offset tables for coordinate transforms.
         *
         * For each axis, this function generates a prefix array representing the
         * total additional offset before every pixel due to configured gaps.
         */
        void build_prefix_tables(const Configuration& config);

        // Gap definition: a gap between i and i+1 (0 <= i < nPixels-1)
        std::vector<int> gap_idx_x_{};
        std::vector<double> gap_w_x_{};
        std::vector<int> gap_idx_y_{};
        std::vector<double> gap_w_y_{};

        // Left edges for binary search
        std::vector<double> col_left_x_{};
        std::vector<double> row_left_y_{};
    };

} // namespace corryvreckan

#endif // CORRYVRECKAN_PIXELGAPMODULEDETECTOR_H
