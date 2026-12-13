// Start from this working example. Follow the task in README.md.
#include <iostream>
#include <vector>

int main() {
    std::vector<double> readings{1.5, 2.5};
    readings.push_back(3.0);
    double total = 0.0;
    for (double value : readings) {
        total = total + value;
    }
    std::cout << readings.size() << "\n" << total << "\n";
}
