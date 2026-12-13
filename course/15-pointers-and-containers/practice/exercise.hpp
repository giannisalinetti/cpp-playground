#pragma once
#include <memory>
#include <stdexcept>

struct Reading { double value; };
inline std::unique_ptr<Reading> make_reading([[maybe_unused]] double value) {
    throw std::logic_error("TODO: make_reading");
}
inline std::unique_ptr<Reading> clone_reading([[maybe_unused]] const std::unique_ptr<Reading>& source) {
    throw std::logic_error("TODO: clone_reading");
}
