#pragma once
#include <concepts>
#include <vector>
#include <stdexcept>

template <typename T>
concept ReadingInteger = std::integral<T> && (!std::same_as<T, bool>);

template <ReadingInteger T>
long long sum_integral([[maybe_unused]] const std::vector<T>& values) {
    throw std::logic_error("TODO: sum_integral");
}
