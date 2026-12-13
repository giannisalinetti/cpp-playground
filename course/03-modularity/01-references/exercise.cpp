// Start from this working example. Follow the task in README.md.
#include <iostream>
#include <vector>

double total(const std::vector<double>& values) {
    double result = 0.0;
    for (double value : values) result += value;
    return result;
}

int main() {
    std::vector<double> readings{2.0, 3.0};
    std::cout << total(readings) << "\n";
}
