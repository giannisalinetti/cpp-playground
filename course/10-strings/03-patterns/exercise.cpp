// Start from this working example. Follow the task in README.md.
#include <iostream>
#include <regex>
#include <string>

int main() {
    const std::regex digits("[0-9]+");
    std::cout << std::regex_match(std::string("123"), digits) << "\n";
    std::cout << std::regex_match(std::string("12x"), digits) << "\n";
}
