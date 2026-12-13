// Start from this working example. Follow the task in README.md.
#include <iostream>

bool valid_length(double length) {
    return length >= 0.0;
}

int main() {
    double length = -2.0;
    if (valid_length(length)) {
        std::cout << "Accepted\n";
    } else {
        std::cout << "Length must be nonnegative\n";
    }
}
