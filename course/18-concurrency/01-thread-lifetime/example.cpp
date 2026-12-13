#include <iostream>
#include <thread>

int main() {
    int result = 0;
    {
        std::jthread worker([&result] { result = 2 + 3; });
    }
    std::cout << result << "\n";
}
