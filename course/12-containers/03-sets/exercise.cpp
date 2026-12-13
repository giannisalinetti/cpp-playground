// Start from this working example. Follow the task in README.md.
#include <iostream>
#include <set>

int main() {
    std::set<int> codes{3, 1, 3};
    codes.insert(2);
    for (int code : codes) std::cout << code << "\n";
    std::cout << codes.contains(3) << "\n";
}
