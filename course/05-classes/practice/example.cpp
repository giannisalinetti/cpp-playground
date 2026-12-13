#include <cassert>
class Counter {
public:
    void increment() { ++value_; }
    int value() const { return value_; }
private:
    int value_ = 0;
};
int main() { Counter counter; counter.increment(); assert(counter.value() == 1); }
