// Start from this working example. Follow the task in README.md.
#include <iostream>

struct Rectangle {
    double width;
    double height;
};

int main() {
    Rectangle card{3.0, 4.0};
    std::cout << card.width * card.height << "\n";
}
