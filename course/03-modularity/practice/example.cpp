#include <cassert>
namespace units { constexpr double centimeters(double meters) { return meters * 100; } }
int main() { assert(units::centimeters(2) == 200); }
