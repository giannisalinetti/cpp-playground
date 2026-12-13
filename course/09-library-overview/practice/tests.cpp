#include "exercise.hpp"
#include "../../test_support.hpp"
#include <cassert>


int main() {
    return run_tests([] {
        assert(first_positive({-1, 0, 4, 2}) == 4);
        assert(first_positive({5}) == 5);
        assert(!first_positive({}));
        assert(!first_positive({-2, 0}));
    });
}
