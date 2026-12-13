// Start from this working example. Follow the task in README.md.
#include <iostream>
#include <stdexcept>

double half_length(double length) {
    if (length < 0.0) throw std::invalid_argument("negative length");
    return length / 2.0;
}

int main() {
    try {
        std::cout << half_length(-2.0) << "\n";
    } catch (const std::invalid_argument& error) {
        std::cout << error.what() << "\n";
    }
}
