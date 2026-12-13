#pragma once
#include <array>
#include <climits>
static_assert(CHAR_BIT == 8, "This exercise requires 8-bit bytes");
#include <stdexcept>

inline unsigned int decode_u16_be([[maybe_unused]] const std::array<unsigned char, 2>& bytes) {
    throw std::logic_error("TODO: decode_u16_be");
}
