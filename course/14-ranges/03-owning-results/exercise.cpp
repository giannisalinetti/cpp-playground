// Start from this working example. Follow the task in README.md.
#include <iostream>
#include <ranges>
#include <vector>

std::vector<int> positive_values(const std::vector<int>& values) {
    auto selected = values | std::views::filter([](int v) { return v > 0; });
    std::vector<int> result;
    for (int value : selected) result.push_back(value);
    return result;
}
int main() {
    auto result = positive_values({-1, 2, 3});
    std::cout << result.size() << "\n";
}
