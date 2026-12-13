#pragma once
#include <ranges>
#include <vector>
#include <stdexcept>

inline std::vector<int> positive_squares(const std::vector<int>& values) {
    auto pipeline = values
        | std::views::filter([](int value) { return value > 0; })
        | std::views::transform([](int value) { return value * value; });
    std::vector<int> result;
    for (int value : pipeline) result.push_back(value);
    return result;
}
