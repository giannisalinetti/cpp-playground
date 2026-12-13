// Start from this working example. Follow the task in README.md.
#include <iostream>
#include <string>
#include <variant>

int main() {
    std::variant<int, std::string> result = 42;
    std::visit([](const auto& value) { std::cout << value << "\n"; }, result);
    result = std::string("Unavailable");
    std::visit([](const auto& value) { std::cout << value << "\n"; }, result);
}
