#pragma once
#include <cstddef>
#include <stdexcept>
#include <vector>

class SampleBuffer {
public:
    void add([[maybe_unused]] double value) {
        // TODO: append to values_.
        throw std::logic_error("TODO: SampleBuffer::add");
    }
    std::size_t size() const {
        // TODO: report the current number of samples.
        throw std::logic_error("TODO: SampleBuffer::size");
    }
    double at([[maybe_unused]] std::size_t index) const {
        // TODO: provide checked access.
        throw std::logic_error("TODO: SampleBuffer::at");
    }
private:
    std::vector<double> values_;
};
