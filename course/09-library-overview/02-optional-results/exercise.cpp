// Start from this working example. Follow the task in README.md.
#include <iostream>
#include <optional>

std::optional<int> first_positive(int value) {
    if (value > 0) return value;
    return std::nullopt;
}

int main() {
    auto result = first_positive(-1);
    std::cout << result.value_or(0) << "\n";
}
