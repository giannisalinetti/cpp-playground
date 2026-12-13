// Start from this working example. Follow the task in README.md.
#include <cassert>
#include <iostream>

int square(int value) {
    return value * value;
}

int main() {
    assert(square(3) == 9);
    assert(square(0) == 0);
    std::cout << "Checks passed\n";
}
