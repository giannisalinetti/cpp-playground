#include "exercise.hpp"
#include "../../test_support.hpp"
#include <cassert>

int main() {
    return run_tests([] {
        SampleBuffer buffer;
        assert(buffer.size() == 0);
        assert(throws_as<std::out_of_range>([&] { buffer.at(0); }));
        buffer.add(1.5);
        buffer.add(-2.0);
        assert(buffer.size() == 2);
        assert(buffer.at(0) == 1.5 && buffer.at(1) == -2.0);
        assert(throws_as<std::out_of_range>([&] { buffer.at(2); }));
        auto copy = buffer;
        copy.add(7.0);
        assert(copy.size() == 3 && buffer.size() == 2);
        SampleBuffer assigned;
        assigned = buffer;
        buffer.add(9.0);
        assert(assigned.size() == 2 && assigned.at(1) == -2.0);
    });
}
