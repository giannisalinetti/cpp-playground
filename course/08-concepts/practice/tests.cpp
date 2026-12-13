#include "exercise.hpp"
#include "../../test_support.hpp"
#include <cassert>

template <typename T>
concept CanSum = requires(const std::vector<T>& values) { sum_integral(values); };
static_assert(CanSum<int> && CanSum<long>);
static_assert(!CanSum<double> && !CanSum<bool>);
int main() {
    return run_tests([] {
        assert(sum_integral(std::vector<int>{1, -2, 4}) == 3);
        assert(sum_integral(std::vector<long>{10, 20}) == 30);
        assert(sum_integral(std::vector<int>{}) == 0);
    });
}
