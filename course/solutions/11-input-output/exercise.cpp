#include "exercise.hpp"
#include <cmath>
#include <numeric>
#include <sstream>
#include <stdexcept>
std::vector<double> parse_readings(const std::string& text) {
    std::istringstream input(text);
    std::vector<double> result;
    std::string token;
    while (input >> token) {
        std::istringstream number(token);
        double value;
        char extra;
        if (!(number >> value) || (number >> extra) || !std::isfinite(value))
            throw std::invalid_argument("invalid token");
        result.push_back(value);
    }
    return result;
}
double sum_readings(const std::string& text) {
    const auto values = parse_readings(text);
    return std::accumulate(values.begin(), values.end(), 0.0);
}
