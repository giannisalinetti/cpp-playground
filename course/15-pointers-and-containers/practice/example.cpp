#include <cassert>
#include <memory>
int main() {
    auto value = std::make_unique<int>(7);
    const int* observer = value.get();
    assert(*observer == 7);
}
