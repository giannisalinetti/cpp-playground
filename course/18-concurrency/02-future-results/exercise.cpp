// Start from this working example. Follow the task in README.md.
#include <future>
#include <iostream>

int main() {
    auto result = std::async(std::launch::async, [] { return 6 * 7; });
    std::cout << result.get() << "\n";
}
