// Start from this working example. Follow the task in README.md.
#include <iostream>
#include <random>

int main() {
    std::mt19937 engine(42);
    std::uniform_int_distribution<int> die(1, 6);
    bool all_valid = true;
    for (int i = 0; i < 10; ++i) {
        int roll = die(engine);
        if (roll < 1 || roll > 6) all_valid = false;
    }
    std::cout << all_valid << "\n";
}
