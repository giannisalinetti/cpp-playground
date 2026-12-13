#include <cassert>
template <typename T> T twice(T value) { return value + value; }
int main() { assert(twice(3) == 6); assert(twice(1.5) == 3.0); }
