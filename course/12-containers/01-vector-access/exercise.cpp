// Start from this working example. Follow the task in README.md.
#include <iostream>
#include <vector>

int main() {
    std::vector<int> scores{10, 20};
    scores.push_back(30);
    std::cout << scores.at(0) << "\n" << scores.at(2) << "\n";
}
