// Start from this working example. Follow the task in README.md.
#include <iostream>
#include <stdexcept>

class Length {
public:
    explicit Length(double value) : value_(value) {
        if (value < 0.0) throw std::invalid_argument("negative length");
    }
    double value() const { return value_; }
private:
    double value_;
};

int main() {
    Length length(2.5);
    std::cout << length.value() << "\n";
}
