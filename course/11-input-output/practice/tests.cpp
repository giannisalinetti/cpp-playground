#include "exercise.hpp"
#include "../../test_support.hpp"
#include <cassert>
#include <cmath>
#include <stdexcept>

int main() {
    return run_tests([] {
        assert(parse_readings("").empty());
        assert(parse_readings(" \t\n").empty());
        assert((parse_readings("1.5 -2 +3.25") == std::vector<double>{1.5, -2, 3.25}));
        assert((parse_readings("1e2\t-2.5e-1\n0") == std::vector<double>{100, -0.25, 0}));
        for (const auto* invalid : {"oops", "1 2oops", "1e", "1 2 ?", "1e9999", "nan", "inf"}) {
            assert(throws_as<std::invalid_argument>([&] { parse_readings(invalid); }));
        }
        assert(sum_readings("") == 0.0);
        assert(std::abs(sum_readings("1.5 -2 3.25") - 2.75) < 1e-12);
        assert(throws_as<std::invalid_argument>([] { sum_readings("3 bad"); }));
    });
}
