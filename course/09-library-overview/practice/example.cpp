#include <cassert>
#include <optional>
int main() {
    std::optional<int> missing;
    assert(missing.value_or(7) == 7);
    missing = 0;
    assert(missing.has_value());
}
