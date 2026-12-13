// Start from this working example. Follow the task in README.md.
#include <algorithm>
#include <iostream>
#include <vector>

int main() {
    std::vector<int> values{3, 1, 3, 2};
    std::sort(values.begin(), values.end());
    auto new_end = std::unique(values.begin(), values.end());
    values.erase(new_end, values.end());
    for (int value : values) std::cout << value << "\n";
}
