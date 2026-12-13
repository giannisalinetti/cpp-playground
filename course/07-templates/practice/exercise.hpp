#pragma once
#include <vector>
#include <cstddef>
#include <stdexcept>

template <typename T>
std::size_t count_equal([[maybe_unused]] const std::vector<T>& values,
                        [[maybe_unused]] const T& target) {
    throw std::logic_error("TODO: count_equal");
}
