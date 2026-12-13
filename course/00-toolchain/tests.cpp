#include "../test_support.hpp"
#include <cassert>

int square(int value) { return value * value; }

int main() {
    return run_tests([] {
        assert(square(3) == 9);
        assert(square(-4) == 16);
        assert(square(0) == 0);
    });
}
