#include <cassert>
#include <ranges>
int main() {
    int sum = 0;
    for (int value : std::views::iota(1, 4)) sum += value;
    assert(sum == 6);
}
