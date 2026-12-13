#pragma once
#include <vector>
#include <cmath>
#include <stdexcept>

inline double root_mean_square(const std::vector<double>& values) {
    if (values.empty()) throw std::invalid_argument("empty readings");
    double squares = 0;
    for (double value : values) squares += value * value;
    return std::sqrt(squares / values.size());
}
