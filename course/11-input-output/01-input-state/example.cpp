#include <iostream>

int main() {
    int count = 0;
    if (std::cin >> count) {
        std::cout << "Count: " << count << "\n";
    } else {
        std::cout << "Not an integer\n";
    }
}
