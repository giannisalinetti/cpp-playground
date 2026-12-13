// Start from this working example. Follow the task in README.md.
#include <iostream>

template <typename T>
concept Addable = requires(T value) { value + value; };

template <Addable T>
auto doubled(T value) {
    return value + value;
}

int main() {
    std::cout << doubled(3) << "\n";
}
