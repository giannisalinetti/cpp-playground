// Start from this working example. Follow the task in README.md.
#include <iostream>

class Counter {
public:
    void increment() { ++value_; }
    int value() const { return value_; }
private:
    int value_ = 0;
};

int main() {
    Counter counter;
    counter.increment();
    std::cout << counter.value() << "\n";
}
