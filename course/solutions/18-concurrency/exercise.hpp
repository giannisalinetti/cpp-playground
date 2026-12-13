#pragma once
#include <vector>
#include <future>
#include <numeric>
#include <stdexcept>

inline long long parallel_sum(const std::vector<int>& values) {
    if (values.empty()) return 0;
    const auto middle = values.begin() + values.size() / 2;
    auto left = std::async(std::launch::async, [&values, middle] {
        return std::accumulate(values.begin(), middle, 0LL);
    });
    auto right = std::async(std::launch::async, [&values, middle] {
        return std::accumulate(middle, values.end(), 0LL);
    });
    return left.get() + right.get();
}
