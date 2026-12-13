// Start from this working example. Follow the task in README.md.
#include <iostream>

int main() {
    auto positive = [](int value) { return value > 0; };
    std::cout << positive(3) << "\n";
    std::cout << positive(-1) << "\n";
}
