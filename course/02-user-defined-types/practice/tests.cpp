#include "exercise.hpp"
#include "../../test_support.hpp"
#include <cassert>
#include <cmath>

int main() {
    return run_tests([] {
        const auto empty = summarize({});
        assert(empty.count == 0 && empty.sum == 0.0 && empty.mean == 0.0);
        const std::vector<double> values{1.5, -2.0, 3.25};
        const auto result = summarize(values);
        assert(result.count == 3);
        assert(std::abs(result.sum - 2.75) < 1e-12);
        assert(std::abs(result.mean - 2.75 / 3.0) < 1e-12);
        assert((values == std::vector<double>{1.5, -2.0, 3.25}));
        const auto negatives = summarize({-2.0, -4.0});
        assert(negatives.mean == -3.0);
    });
}
