#pragma once
#include <cstddef>
#include <vector>
struct Summary { std::size_t count; double sum; double mean; };
inline Summary summarize(const std::vector<double>& readings) {
    double sum = 0;
    for (double value : readings) sum += value;
    return {readings.size(), sum, readings.empty() ? 0 : sum / readings.size()};
}
