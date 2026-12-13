#pragma once
#include <chrono>
#include <stdexcept>

inline std::chrono::seconds whole_seconds([[maybe_unused]] std::chrono::milliseconds duration) {
    throw std::logic_error("TODO: whole_seconds");
}
inline std::chrono::milliseconds remaining_budget(
    [[maybe_unused]] std::chrono::milliseconds budget,
    [[maybe_unused]] std::chrono::milliseconds elapsed) {
    throw std::logic_error("TODO: remaining_budget");
}
