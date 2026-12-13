// Start from this working example. Follow the task in README.md.
#include <algorithm>
#include <iostream>
#include <vector>

int main() {
    std::vector<int> values{2, 4, 6};
    auto found = std::find(values.begin(), values.end(), 4);
    if (found != values.end()) std::cout << *found << "\n";
    else std::cout << "Missing\n";
}
