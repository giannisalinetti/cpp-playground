// Start from this working example. Follow the task in README.md.
#include <concepts>
#include <iostream>

template <std::integral T>
bool is_even(T value) {
    return value % 2 == 0;
}

int main() {
    std::cout << is_even(4) << "\n" << is_even(3L) << "\n";
}
