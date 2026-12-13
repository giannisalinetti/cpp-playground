#pragma once
#include <algorithm>
#include <iterator>
#include <vector>
inline std::vector<int> sorted_unique(std::vector<int> values) {
    std::sort(values.begin(), values.end());
    values.erase(std::unique(values.begin(), values.end()), values.end());
    return values;
}
inline std::vector<int> select_at_least(const std::vector<int>& values, int threshold) {
    std::vector<int> result;
    std::copy_if(values.begin(), values.end(), std::back_inserter(result),
                 [threshold](int value) { return value >= threshold; });
    return result;
}
