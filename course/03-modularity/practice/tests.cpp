#include "exercise.hpp"
#include "../../test_support.hpp"
#include <cassert>


int main() {
    return run_tests([] {
        const std::vector<double> values{1.5, -2, 0};
        assert((readings::scale(values, 2) == std::vector<double>{3, -4, 0}));
        assert((readings::scale(values, 0) == std::vector<double>{0, 0, 0}));
        assert(readings::scale({}, 2).empty());
        assert((values == std::vector<double>{1.5, -2, 0}));
    });
}
