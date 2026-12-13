// Start from this working example. Follow the task in README.md.
#include <iostream>

int main() {
    int value = 7;
    int* observer = &value;
    std::cout << *observer << "\n";
    *observer = 9;
    std::cout << value << "\n";
}
