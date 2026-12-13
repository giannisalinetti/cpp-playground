#pragma once
#include <memory>
#include <stdexcept>

struct Reading { double value; };
inline std::unique_ptr<Reading> make_reading(double value) {
    return std::make_unique<Reading>(Reading{value});
}
inline std::unique_ptr<Reading> clone_reading(const std::unique_ptr<Reading>& source) {
    return source ? std::make_unique<Reading>(*source) : nullptr;
}
