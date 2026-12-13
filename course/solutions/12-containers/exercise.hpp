#pragma once
#include <map>
#include <string>
#include <vector>
#include <cstddef>
#include <stdexcept>

inline std::map<std::string, std::size_t> frequencies(const std::vector<std::string>& words) {
    std::map<std::string, std::size_t> result;
    for (const auto& word : words) ++result[word];
    return result;
}
