// Start from this working example. Follow the task in README.md.
#include <iostream>
#include <utility>

std::pair<int, int> bounds() {
    return {2, 8};
}
int main() {
    auto [low, high] = bounds();
    std::cout << low << "\n" << high << "\n";
}
