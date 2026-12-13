#pragma once
#include <cstddef>
#include <stdexcept>
#include <vector>

struct Summary {
    std::size_t count;
    double sum;
    double mean;
};

inline Summary summarize([[maybe_unused]] const std::vector<double>& readings) {
    // TODO: accumulate readings and handle the empty case before division.
    throw std::logic_error("TODO: summarize");
}
