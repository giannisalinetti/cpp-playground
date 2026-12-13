#include "exercise.hpp"
#include "../../test_support.hpp"
#include <cassert>


int main() {
    return run_tests([] {
        assert((positive_squares({-2, 0, 3, 2, 3}) == std::vector<int>{9, 4, 9}));
        assert(positive_squares({}).empty());
        assert(positive_squares({-1, 0}).empty());
        assert((positive_squares({1000}) == std::vector<int>{1000000}));
    });
}
