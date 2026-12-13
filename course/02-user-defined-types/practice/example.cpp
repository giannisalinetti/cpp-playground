#include <cassert>
enum class Unit { meters, seconds };
struct Measurement { double value; Unit unit; };
int main() {
    const Measurement distance{2.5, Unit::meters};
    assert(distance.value == 2.5 && distance.unit == Unit::meters);
}
