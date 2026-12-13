#include "exercise.hpp"
#include "../../test_support.hpp"
#include <cassert>


int main() {
    return run_tests([] {
        ReadingSet original({1, 2});
        auto copy = original;
        copy.add(3);
        assert((original.values() == std::vector<double>{1, 2}));
        assert((copy.values() == std::vector<double>{1, 2, 3}));
        ReadingSet assigned({});
        assigned = original;
        original.add(4);
        assert((assigned.values() == std::vector<double>{1, 2}));
        ReadingSet moved(std::move(copy));
        assert((moved.values() == std::vector<double>{1, 2, 3}));
        copy.add(9);
        assert(copy.values().back() == 9);
        assigned = std::move(moved);
        assert((assigned.values() == std::vector<double>{1, 2, 3}));
    });
}
