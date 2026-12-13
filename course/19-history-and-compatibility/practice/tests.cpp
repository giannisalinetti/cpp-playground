#include "exercise.hpp"
#include "../../test_support.hpp"
#include <cassert>


int main() {
    return run_tests([] {
        assert(decode_u16_be({0, 0}) == 0);
        assert(decode_u16_be({0x12, 0x34}) == 0x1234);
        assert(decode_u16_be({0xff, 0xff}) == 65535);
        assert(decode_u16_be({0x80, 0}) == 32768);
    });
}
