#include <iostream>

class Notice {
public:
    Notice() { std::cout << "Start\n"; }
    ~Notice() { std::cout << "Finish\n"; }
};

int main() {
    std::cout << "Before\n";
    {
        Notice notice;
        std::cout << "Inside\n";
    }
    std::cout << "After\n";
}
