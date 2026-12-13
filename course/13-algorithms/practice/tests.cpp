#include "exercise.hpp"
#include "../../test_support.hpp"
#include <cassert>

int main() {
    return run_tests([] {
        const std::vector<int> values{3, -1, 3, 2, -1, 0};
        assert((sorted_unique(values) == std::vector<int>{-1, 0, 2, 3}));
        assert(sorted_unique({}).empty());
        assert((select_at_least(values, 2) == std::vector<int>{3, 3, 2}));
        assert(select_at_least(values, 4).empty());
        assert(select_at_least(values, -1) == values);
        assert(select_at_least({}, 0).empty());
        assert((values == std::vector<int>{3, -1, 3, 2, -1, 0}));
    });
}
