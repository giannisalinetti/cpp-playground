#pragma once
#include <concepts>
#include <vector>
#include <stdexcept>

template <typename T>
concept ReadingInteger = std::integral<T> && (!std::same_as<T, bool>);

template <ReadingInteger T>
long long sum_integral(const std::vector<T>& values) {
    long long sum = 0;
    for (T value : values) sum += static_cast<long long>(value);
    return sum;
}
