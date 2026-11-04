#include <iostream>

int main() {
    #ifdef __clang__
        std::cout << "Success! Compiled with Clang/LLVM version: "
                  << __clang_major__ << "."
                  << __clang_minor__ << "."
                  << __clang_patchlevel__ << std::endl;
    #elif defined(__GNUC__)
        std::cout << "Success! Compiled with GCC version: "
                  << __GNUC__ << "."
                  << __GNUC_MINOR__ << "."
                  << __GNUC_PATCHLEVEL__ << std::endl;
    #else
        std::cout << "Compiled with an unknown compiler." << std::endl;
    #endif
    return 0;
}
