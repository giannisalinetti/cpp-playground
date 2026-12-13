#pragma once
#include <vector>
#include <cmath>
#include <stdexcept>

inline double checked_mean(const std::vector<double>& values) {
    if (values.empty()) throw std::invalid_argument("empty readings");
    double sum = 0;
    for (double value : values) {
        if (!std::isfinite(value)) throw std::invalid_argument("non-finite reading");
        sum += value;
    }
    return sum / values.size();
}
