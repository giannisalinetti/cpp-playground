// Start from this working example. Follow the task in README.md.
#include <iostream>

template <typename T>
class Box {
public:
    explicit Box(T value) : value_(value) {}
    T value() const { return value_; }
private:
    T value_;
};

int main() {
    Box<int> count(4);
    Box<double> length(2.5);
    std::cout << count.value() << "\n" << length.value() << "\n";
}
