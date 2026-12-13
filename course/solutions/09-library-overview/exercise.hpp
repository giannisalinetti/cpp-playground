#pragma once
#include <optional>
#include <vector>
#include <stdexcept>

inline std::optional<int> first_positive(const std::vector<int>& values) {
    for (int value : values) if (value > 0) return value;
    return std::nullopt;
}
