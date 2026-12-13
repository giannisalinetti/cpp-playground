// Practice task: see README.md in this folder.
// Start by modifying this working program.
#include <iostream>

double rectangle_area(double width, double height) {
    return width * height;
}

int main() {
    double area = rectangle_area(3.0, 4.0);
    std::cout << "Area: " << area << "\n";
}
