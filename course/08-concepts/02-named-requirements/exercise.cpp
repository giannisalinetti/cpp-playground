// Start from this working example. Follow the task in README.md.
#include <concepts>
#include <iostream>

template <typename T>
concept ReadingInteger = std::integral<T> && !std::same_as<T, bool>;

template <ReadingInteger T>
T next_reading(T value) {
    return value + 1;
}

int main() {
    std::cout << next_reading(4) << "\n";
}
