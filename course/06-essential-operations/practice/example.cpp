#include <cassert>
#include <memory>
#include <utility>
int main() {
    auto owner = std::make_unique<int>(42);
    auto next = std::move(owner);
    assert(!owner && *next == 42);
}
