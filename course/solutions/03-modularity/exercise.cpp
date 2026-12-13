#include "exercise.hpp"
#include <stdexcept>

namespace readings {
std::vector<double> scale(const std::vector<double>& values, double factor) {
    std::vector<double> result;
    result.reserve(values.size());
    for (double value : values) result.push_back(value * factor);
    return result;
}
}
