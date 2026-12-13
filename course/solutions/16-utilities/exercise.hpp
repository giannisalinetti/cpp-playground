#pragma once
#include <chrono>
#include <stdexcept>

inline std::chrono::seconds whole_seconds(std::chrono::milliseconds duration) {
    return std::chrono::duration_cast<std::chrono::seconds>(duration);
}
inline std::chrono::milliseconds remaining_budget(std::chrono::milliseconds budget,
                                                  std::chrono::milliseconds elapsed) {
    if (budget.count() < 0 || elapsed.count() < 0) throw std::invalid_argument("negative duration");
    return elapsed >= budget ? std::chrono::milliseconds::zero() : budget - elapsed;
}
