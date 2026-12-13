// Start from this working example. Follow the task in README.md.
#include <algorithm>
#include <iostream>
#include <vector>

int main() {
    std::vector<int> values{3, 1, 2};
    std::ranges::sort(values);
    for (int value : values) std::cout << value << "\n";
}
