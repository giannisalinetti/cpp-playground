#include "exercise.hpp"
#include "../../test_support.hpp"
#include <cassert>


int main() {
    return run_tests([] {
        using namespace std::chrono_literals;
        assert(whole_seconds(1999ms) == 1s);
        assert(whole_seconds(-1999ms) == -1s);
        assert(whole_seconds(0ms) == 0s);
        assert(remaining_budget(100ms, 30ms) == 70ms);
        assert(remaining_budget(100ms, 100ms) == 0ms);
        assert(remaining_budget(100ms, 200ms) == 0ms);
        assert(throws_as<std::invalid_argument>([] { remaining_budget(-1ms, 0ms); }));
        assert(throws_as<std::invalid_argument>([] { remaining_budget(1ms, -1ms); }));
    });
}
