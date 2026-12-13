// Start from this working example. Follow the task in README.md.
#include <iostream>
#include <sstream>
#include <string>

int main() {
    std::istringstream input("alpha 12");
    std::string name;
    int value = 0;
    std::string extra;
    if ((input >> name >> value) && !(input >> extra)) {
        std::cout << name << ": " << value << "\n";
    } else {
        std::cout << "Invalid record\n";
    }
}
