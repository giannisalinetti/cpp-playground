// Start from this working example. Follow the task in README.md.
#include <iostream>
#include <vector>

int main() {
    std::vector<int> original{1, 2};
    std::vector<int> copy = original;
    copy.push_back(3);
    std::cout << original.size() << "\n" << copy.size() << "\n";
}
