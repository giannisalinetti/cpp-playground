#include "exercise.hpp"
#include "../../test_support.hpp"
#include <cassert>
#include <string>

int main() {
    return run_tests([] {
        assert(count_equal(std::vector<int>{1, 2, 1}, 1) == 2);
        assert(count_equal(std::vector<double>{1.5, 2, 1.5}, 1.5) == 2);
        assert(count_equal(std::vector<std::string>{"a", "b", "a"}, std::string("a")) == 2);
        assert(count_equal(std::vector<int>{}, 1) == 0);
        assert(count_equal(std::vector<int>{2, 3}, 1) == 0);
    });
}
