#pragma once
#include <cstddef>
#include <stdexcept>
#include <vector>
class SampleBuffer {
public:
    void add(double value) { values_.push_back(value); }
    std::size_t size() const { return values_.size(); }
    double at(std::size_t index) const { return values_.at(index); }
private:
    std::vector<double> values_;
};
