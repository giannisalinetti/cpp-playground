#include "exercise.hpp"
#include "../../test_support.hpp"
#include <cassert>


int main() {
    return run_tests([] {
        const std::vector<std::string> words{"red", "blue", "red", "Red", ""};
        const auto result = frequencies(words);
        assert(result.size() == 4);
        assert(result.at("red") == 2 && result.at("Red") == 1);
        assert(result.at("blue") == 1 && result.at("") == 1);
        assert(result.begin()->first.empty());
        assert(frequencies({}).empty());
        assert(words.size() == 5 && words.front() == "red");
    });
}
