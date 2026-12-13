#include <iostream>
#include <memory>
#include <utility>

int main() {
    auto owner = std::make_unique<int>(7);
    auto next = std::move(owner);
    std::cout << (owner == nullptr) << "\n" << *next << "\n";
}
