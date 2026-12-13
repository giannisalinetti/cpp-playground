// Start from this working example. Follow the task in README.md.
#include <iostream>
#include <utility>
#include <vector>

int main() {
    std::vector<int> source{4, 5};
    std::vector<int> destination = std::move(source);
    source.clear();
    source.push_back(9);
    std::cout << destination.size() << "\n" << source.size() << "\n";
}
