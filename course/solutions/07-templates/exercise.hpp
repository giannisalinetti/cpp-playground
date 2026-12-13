#pragma once
#include <vector>
#include <cstddef>
#include <stdexcept>

template <typename T>
std::size_t count_equal(const std::vector<T>& values, const T& target) {
    std::size_t count = 0;
    for (const auto& value : values) if (value == target) ++count;
    return count;
}
