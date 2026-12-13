#include "exercise.hpp"
#include "../../test_support.hpp"
#include <cassert>
#include <limits>

int main() {
    return run_tests([] {
        assert(checked_mean({2, 4}) == 3);
        assert(checked_mean({-4, 2}) == -1);
        assert(checked_mean({0}) == 0);
        assert(throws_as<std::invalid_argument>([] { checked_mean({}); }));
        assert(throws_as<std::invalid_argument>([] { checked_mean({1, std::numeric_limits<double>::infinity()}); }));
        assert(throws_as<std::invalid_argument>([] { checked_mean({std::numeric_limits<double>::quiet_NaN()}); }));
    });
}
