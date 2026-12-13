#pragma once
#include <array>
#include <climits>
static_assert(CHAR_BIT == 8, "This exercise requires 8-bit bytes");
#include <stdexcept>

inline unsigned int decode_u16_be(const std::array<unsigned char, 2>& bytes) {
    return (static_cast<unsigned int>(bytes[0]) << 8) | static_cast<unsigned int>(bytes[1]);
}
