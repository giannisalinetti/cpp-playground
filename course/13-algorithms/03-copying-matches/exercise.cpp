// Start from this working example. Follow the task in README.md.
#include <algorithm>
#include <iostream>
#include <iterator>
#include <vector>

int main() {
    std::vector<int> values{-1, 2, 0, 3};
    std::vector<int> result;
    std::copy_if(values.begin(), values.end(), std::back_inserter(result),
                 [](int value) { return value > 0; });
    for (int value : result) std::cout << value << "\n";
}
