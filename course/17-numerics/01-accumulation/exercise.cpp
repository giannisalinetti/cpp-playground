// Start from this working example. Follow the task in README.md.
#include <iostream>
#include <numeric>
#include <vector>

int main() {
    std::vector<double> values{1.5, 2.5};
    double total = std::accumulate(values.begin(), values.end(), 0.0);
    std::cout << total << "\n";
}
