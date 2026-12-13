#include <cassert>
#include <type_traits>
static_assert(__cplusplus >= 202002L);
int main() {
    static_assert(std::is_unsigned_v<unsigned int>);
    assert(sizeof(char) == 1);
}
