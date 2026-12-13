// Practice task: see README.md in this folder.
// Start by modifying this working program.
#include <iostream>

double meters_to_centimeters(double meters) {
    return meters * 100.0;
}

int main() {
    double meters = 0.0;
    std::cin >> meters;
    std::cout << "Centimeters: " << meters_to_centimeters(meters) << "\n";
}
