#include <chrono>
#include <iostream>

int main() {
    std::chrono::milliseconds elapsed(2500);
    auto seconds = std::chrono::duration_cast<std::chrono::seconds>(elapsed);
    std::cout << elapsed.count() << "\n" << seconds.count() << "\n";
}
