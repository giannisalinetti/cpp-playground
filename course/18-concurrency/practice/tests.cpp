#include "exercise.hpp"
#include "../../test_support.hpp"
#include <cassert>


int main() {
    return run_tests([] {
        assert(parallel_sum({}) == 0);
        assert(parallel_sum({5}) == 5);
        assert(parallel_sum({1, -2, 3, -4, 5}) == 3);
        const std::vector<int> values(10000, 7);
        assert(parallel_sum(values) == 70000);
        assert(values.front() == 7 && values.back() == 7);
    });
}
