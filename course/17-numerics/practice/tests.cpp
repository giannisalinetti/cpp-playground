#include "exercise.hpp"
#include "../../test_support.hpp"
#include <cassert>


int main() {
    return run_tests([] {
        assert(std::abs(root_mean_square({3, 4}) - std::sqrt(12.5)) < 1e-12);
        assert(root_mean_square({-2, 2}) == 2);
        assert(root_mean_square({0, 0}) == 0);
        assert(root_mean_square({-3}) == 3);
        assert(throws_as<std::invalid_argument>([] { root_mean_square({}); }));
    });
}
