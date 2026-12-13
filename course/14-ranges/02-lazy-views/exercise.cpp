// Start from this working example. Follow the task in README.md.
#include <iostream>
#include <ranges>
#include <vector>

int main() {
    std::vector<int> values{-1, 2, 0, 3};
    auto squares = values
        | std::views::filter([](int value) { return value > 0; })
        | std::views::transform([](int value) { return value * value; });
    for (int value : squares) std::cout << value << "\n";
}
