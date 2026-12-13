// Start from this working example. Follow the task in README.md.
#include <functional>
#include <iostream>

int main() {
    std::function<int(int)> operation = [](int value) { return value + 1; };
    std::cout << operation(3) << "\n";
    operation = [](int value) { return value * 2; };
    std::cout << operation(3) << "\n";
}
