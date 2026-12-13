// Start from this working example. Follow the task in README.md.
#include <iostream>
#include <mutex>
#include <thread>

int main() {
    int count = 0;
    std::mutex mutex;
    auto increment = [&count, &mutex] {
        for (int i = 0; i < 100; ++i) {
            std::lock_guard<std::mutex> lock(mutex);
            ++count;
        }
    };
    {
        std::jthread first(increment);
        std::jthread second(increment);
    }
    std::cout << count << "\n";
}
