#include "exercise.hpp"
#include "../../test_support.hpp"
#include <cassert>
#include <string>

int main() {
    return run_tests([] {
        assert(trim_ascii(" \talpha beta\n") == "alpha beta");
        assert(trim_ascii("").empty());
        assert(trim_ascii("\r\f\v ").empty());
        assert(trim_ascii("x") == "x");
        const std::string source = "  sample  ";
        const auto view = trim_ascii(source);
        assert(view == "sample" && view.data() == source.data() + 2);
    });
}
