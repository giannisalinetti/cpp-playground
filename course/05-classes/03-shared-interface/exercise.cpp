// Start from this working example. Follow the task in README.md.
#include <iostream>

class Shape {
public:
    virtual double area() const = 0;
    virtual ~Shape() = default;
};
class Square : public Shape {
public:
    explicit Square(double side) : side_(side) {}
    double area() const override { return side_ * side_; }
private:
    double side_;
};
void print_area(const Shape& shape) {
    std::cout << shape.area() << "\n";
}
int main() {
    Square square(3.0);
    print_area(square);
}
