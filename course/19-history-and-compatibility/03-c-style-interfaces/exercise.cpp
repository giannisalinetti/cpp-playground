// Start from this working example. Follow the task in README.md.
#include <cstring>
#include <iostream>
#include <string>

int main() {
    const std::string name = "Ada";
    const char* text = name.c_str();
    std::cout << std::strlen(text) << "\n";
}
