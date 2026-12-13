#include <cassert>
#include <concepts>
template <std::integral T> bool is_even(T value) { return value % 2 == 0; }
int main() { assert(is_even(4)); assert(!is_even(3L)); }
