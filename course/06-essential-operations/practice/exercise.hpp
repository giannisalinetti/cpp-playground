#pragma once
#include <vector>
#include <utility>
#include <stdexcept>

class ReadingSet {
public:
    explicit ReadingSet([[maybe_unused]] std::vector<double> values) {
        throw std::logic_error("TODO: ReadingSet constructor");
    }
    void add([[maybe_unused]] double value) { throw std::logic_error("TODO: ReadingSet::add"); }
    const std::vector<double>& values() const { throw std::logic_error("TODO: ReadingSet::values"); }
private:
    std::vector<double> values_;
};
