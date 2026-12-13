#include <iostream>
#include <vector>

int main() {
    std::vector<int> values;
    std::cout << values.empty() << "\n";
    values.push_back(8);
    std::cout << values.size() << "\n" << values.at(0) << "\n";
}
