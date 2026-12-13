#include "exercise.hpp"
#include "../../test_support.hpp"
#include <cassert>


int main() {
    return run_tests([] {
        auto original = make_reading(1.5);
        assert(original && original->value == 1.5);
        auto copy = clone_reading(original);
        assert(copy && copy.get() != original.get() && copy->value == 1.5);
        copy->value = 9;
        assert(original->value == 1.5);
        assert(!clone_reading(nullptr));
        auto other = make_reading(1.5);
        assert(other.get() != original.get());
    });
}
