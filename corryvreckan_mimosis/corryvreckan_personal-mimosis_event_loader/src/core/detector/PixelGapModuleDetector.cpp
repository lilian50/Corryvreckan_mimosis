// SPDX-FileCopyrightText: 2025 CERN and the Corryvreckan authors
// SPDX-License-Identifier: MIT

/** @file
 *  @brief Implementation for PixelGapModuleDetector with debug printouts
 *  *  @copyright Copyright (c) 2021-2024 CERN and the Corryvreckan authors.
 * This software is distributed under the terms of the MIT License, copied verbatim in the file "LICENSE.md".
 * In applying this license, CERN does not waive the privileges and immunities granted to it by virtue of its status as an
 * Intergovernmental Organization or submit itself to any jurisdiction.
 * SPDX-License-Identifier: MIT
 */

#include <algorithm>
#include <cmath>
#include <numeric>
#include <stdexcept>

#include "PixelGapModuleDetector.hpp"
#include "core/utils/log.h"
#include "exceptions.h"
using namespace ROOT::Math;
using namespace corryvreckan;

static inline size_t locate_bin(double s, const std::vector<double>& left_edges) {
    auto it = std::upper_bound(left_edges.begin(), left_edges.end(), s);
    size_t raw = static_cast<size_t>(it - left_edges.begin());
    size_t idx = (raw == 0 ? 0 : raw - 1);
    LOG(TRACE) << "locate_bin: s=" << s << " raw=" << raw << " idx=" << idx;
    return idx;
}

PixelGapModuleDetector::PixelGapModuleDetector(const Configuration& config) : PixelDetector(config) {
    if(!isAuxiliary()) {
        LOG(DEBUG) << "Constructing PixelGapModuleDetector for " << this->getName();
        config_gaps(config);
        build_axes(config);          // base class axis/origin
        build_prefix_tables(config); // build left-edge lookup tables including gaps
    }
}

void PixelGapModuleDetector::config_gaps(const Configuration& config) {
    // gaps_x: 2xG matrix: [indices; widths]
    if(config.has("gaps_x")) {
        auto mx = config.getMatrix<double>("gaps_x");
        if(mx.size() != 2) {
            throw InvalidValueError(config, "gaps_x", "expected 2xG matrix: indices and widths");
        }
        // first row may be parsed as double; cast to int indices
        gap_idx_x_.assign(mx[0].begin(), mx[0].end());
        gap_w_x_.assign(mx[1].begin(), mx[1].end());
        LOG(DEBUG) << "Configured gaps_x entries: " << gap_idx_x_.size();
    }

    // gaps_y: 2xG matrix: [indices; widths]
    if(config.has("gaps_y")) {
        auto my = config.getMatrix<double>("gaps_y");
        if(my.size() != 2) {
            throw InvalidValueError(config, "gaps_y", "expected 2xG matrix: indices and widths");
        }
        gap_idx_y_.assign(my[0].begin(), my[0].end());
        gap_w_y_.assign(my[1].begin(), my[1].end());
        LOG(DEBUG) << "Configured gaps_y entries: " << gap_idx_y_.size();
    }

    // Basic consistency check: lengths should match
    if(gap_idx_x_.size() != gap_w_x_.size()) {
        LOG(DEBUG) << "Gap config error X: indices size " << gap_idx_x_.size() << " != widths size " << gap_w_x_.size();
        throw InvalidValueError(config, "gaps_x", "indices and widths must have same length");
    }
    if(gap_idx_y_.size() != gap_w_y_.size()) {
        LOG(DEBUG) << "Gap config error Y: indices size " << gap_idx_y_.size() << " != widths size " << gap_w_y_.size();
        throw InvalidValueError(config, "gaps_y", "indices and widths must have same length");
    }
}

void PixelGapModuleDetector::build_prefix_tables(const Configuration& config) {
    const auto nX = static_cast<size_t>(m_nPixels.X());
    const auto nY = static_cast<size_t>(m_nPixels.Y());

    LOG(TRACE) << "Building left-edge tables, nX=" << nX << " nY=" << nY;

    // Temporary accumulators: total gap width BEFORE pixel k (size n+1)
    std::vector<double> accX(nX + 1, 0.0);
    std::vector<double> accY(nY + 1, 0.0);

    // Bin X gap widths (additive, handle duplicates)
    for(size_t k = 0; k < gap_idx_x_.size(); ++k) {
        const int i = gap_idx_x_[k];
        const double g = gap_w_x_[k];
        if(i < 0 || i >= static_cast<int>(nX) - 1) {
            LOG(TRACE) << "Invalid gap index X=" << i << " for nX=" << nX;
            throw InvalidValueError(config, "gaps_x", "Gap index out of valid range [0, nPixels-2]");
        }
        const size_t bin = static_cast<size_t>(i) + 1;
        accX[bin] += g;
        LOG(TRACE) << "Accumulating gap width X=" << g << " at index " << i << " ; accX[" << bin << "] = " << accX[bin];
    }

    // Bin Y gap widths (additive, handle duplicates)
    for(size_t k = 0; k < gap_idx_y_.size(); ++k) {
        const int j = gap_idx_y_[k];
        const double g = gap_w_y_[k];
        if(j < 0 || j >= static_cast<int>(nY) - 1) {
            LOG(TRACE) << "Invalid gap index Y=" << j << " for nY=" << nY;
            throw InvalidValueError(config, "gaps_y", "Gap index out of valid range [0, nPixels-2]");
        }
        const size_t bin = static_cast<size_t>(j) + 1;
        accY[bin] += g;
        LOG(TRACE) << "Accumulating gap width Y=" << g << " at index " << j << " ; accY[" << bin << "] = " << accY[bin];
    }

    // Prefix sums so acc[k] = total gap width before pixel k
    for(size_t k = 1; k < accX.size(); ++k) {
        accX[k] += accX[k - 1];
    }
    for(size_t k = 1; k < accY.size(); ++k) {
        accY[k] += accY[k - 1];
    }
    LOG(TRACE) << "Prefix accumulators built";

    // Build left-edge tables directly (no need to keep accX/accY afterwards)
    col_left_x_.resize(nX);
    row_left_y_.resize(nY);
    const double px = m_pitch.X();
    const double py = m_pitch.Y();

    for(size_t i = 0; i < nX; ++i) {
        col_left_x_[i] = static_cast<double>(i) * px + accX[i];
        LOG(TRACE) << "col_left_x_[" << i << "] : " << col_left_x_[i];
    }
    for(size_t j = 0; j < nY; ++j) {
        row_left_y_[j] = static_cast<double>(j) * py + accY[j];
        LOG(TRACE) << "row_left_y_[" << j << "] : " << row_left_y_[j];
    }
    LOG(TRACE) << "Left-edge tables built";
}

XYVector PixelGapModuleDetector::getSize() const {
    // Derive size from the last left edge + one pitch in each direction
    const double sx = col_left_x_.empty() ? 0.0 : (col_left_x_.back() + m_pitch.X());
    const double sy = row_left_y_.empty() ? 0.0 : (row_left_y_.back() + m_pitch.Y());
    LOG(TRACE) << "getSize : " << sx << " x " << sy;
    return XYVector(sx, sy);
}

double PixelGapModuleDetector::getColumn(const PositionVector3D<Cartesian3D<double>> local) const {
    const double px = m_pitch.X();
    const double s = local.X() + getSize().X() / 2.0; // shift to sensor coord with origin at (0,0) lower-left

    size_t i = locate_bin(s, col_left_x_);
    i = std::min(i, static_cast<size_t>(m_nPixels.X() - 1));

    const double left = col_left_x_[i];
    const double frac = (s - (left + 0.5 * px)) / px;

    const double col = static_cast<double>(i) + frac;
    LOG(TRACE) << "getColumn: local.X=" << local.X() << " -> i=" << i << " frac=" << frac << " col=" << col;
    return col;
}

double PixelGapModuleDetector::getRow(const PositionVector3D<Cartesian3D<double>> local) const {
    const double py = m_pitch.Y();
    const double s = local.Y() + getSize().Y() / 2.0;

    size_t j = locate_bin(s, row_left_y_);
    j = std::min(j, static_cast<size_t>(m_nPixels.Y() - 1));

    const double left = row_left_y_[j];
    const double frac = (s - (left + 0.5 * py)) / py;

    const double row = static_cast<double>(j) + frac;
    LOG(TRACE) << "getRow: local.Y=" << local.Y() << " -> j=" << j << " frac=" << frac << " row=" << row;
    return row;
}

PositionVector3D<Cartesian3D<double>> PixelGapModuleDetector::getLocalPosition(double column, double row) const {
    const double px = m_pitch.X();
    const double py = m_pitch.Y();

    const int ic = std::clamp(static_cast<int>(std::floor(column)), 0, m_nPixels.X() - 1);
    const int ir = std::clamp(static_cast<int>(std::floor(row)), 0, m_nPixels.Y() - 1);

    const double fc = column - static_cast<double>(ic);
    const double fr = row - static_cast<double>(ir);

    const double left_c = col_left_x_[static_cast<size_t>(ic)];
    const double left_r = row_left_y_[static_cast<size_t>(ir)];

    const double x = left_c + (0.5 + fc) * px - getSize().X() / 2.0;
    const double y = left_r + (0.5 + fr) * py - getSize().Y() / 2.0;

    LOG(TRACE) << "getLocalPosition: col=" << column << " row=" << row << " -> (" << x << ", " << y << ")";
    return PositionVector3D<Cartesian3D<double>>(x, y, 0.0);
}

Configuration PixelGapModuleDetector::getConfiguration() const {
    auto cfg = PixelDetector::getConfiguration();

    if(!gap_idx_x_.empty()) {
        std::vector<std::vector<double>> mx(2);
        mx[0].assign(gap_idx_x_.begin(), gap_idx_x_.end()); // cast to double for uniform serialization
        mx[1] = gap_w_x_;
        cfg.setMatrix("gaps_x", mx);
        LOG(TRACE) << "getConfiguration wrote gaps_x with " << gap_idx_x_.size() << " entries";
    }
    if(!gap_idx_y_.empty()) {
        std::vector<std::vector<double>> my(2);
        my[0].assign(gap_idx_y_.begin(), gap_idx_y_.end());
        my[1] = gap_w_y_;
        cfg.setMatrix("gaps_y", my);
        LOG(TRACE) << "getConfiguration wrote gaps_y with " << gap_idx_y_.size() << " entries";
    }

    return cfg;
}
