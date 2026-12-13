#include <cassert>
#include <chrono>
int main() {
    using namespace std::chrono_literals;
    assert(2s + 500ms == 2500ms);
}
