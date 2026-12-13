#include <iostream>

enum class State { stopped, running };

int main() {
    State state = State::stopped;
    if (state == State::stopped) {
        std::cout << "Stopped\n";
    } else {
        std::cout << "Running\n";
    }
}
