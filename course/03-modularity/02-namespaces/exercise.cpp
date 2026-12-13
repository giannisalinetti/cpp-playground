// Start from this working example. Follow the task in README.md.
#include <iostream>

namespace distance {
    double to_meters(double centimeters) {
        return centimeters / 100.0;
    }
}

int main() {
    std::cout << distance::to_meters(250.0) << "\n";
}
