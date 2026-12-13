#include <cassert>
#include <stdexcept>
int nonnegative(int value) {
    if (value < 0) throw std::invalid_argument("negative value");
    return value;
}
int main() {
    try { nonnegative(-1); assert(false); }
    catch (const std::invalid_argument&) { }
}
