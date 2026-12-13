// Start from this working example. Follow the task in README.md.
#include <iostream>
#include <map>
#include <string>

int main() {
    std::map<std::string, int> counts;
    ++counts["apple"];
    ++counts["apple"];
    ++counts["pear"];
    std::cout << counts.at("apple") << "\n" << counts.size() << "\n";
}
