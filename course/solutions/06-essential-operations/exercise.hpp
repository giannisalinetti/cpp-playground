#pragma once
#include <vector>
#include <utility>
#include <stdexcept>

class ReadingSet {
public:
    explicit ReadingSet(std::vector<double> values) : values_(std::move(values)) {}
    void add(double value) { values_.push_back(value); }
    const std::vector<double>& values() const { return values_; }
private:
    std::vector<double> values_;
};
