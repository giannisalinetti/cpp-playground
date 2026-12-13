#pragma once
#include <vector>
#include <stdexcept>

namespace readings {
std::vector<double> scale(const std::vector<double>& values, double factor);
}
