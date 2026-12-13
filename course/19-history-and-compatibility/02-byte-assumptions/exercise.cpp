// Start from this working example. Follow the task in README.md.
#include <array>
#include <climits>
#include <iostream>

static_assert(CHAR_BIT == 8, "This example needs 8-bit bytes");

int main() {
    std::array<unsigned char, 2> bytes{0x12, 0x34};
    unsigned int value = (static_cast<unsigned int>(bytes[0]) << 8)
                       | static_cast<unsigned int>(bytes[1]);
    std::cout << value << "\n";
}
