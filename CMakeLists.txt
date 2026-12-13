# Builds the free-form programs in experiments/. The course keeps its own scripts
# (course/lesson.sh and course/run.sh); see README.md.
#
#   cmake -S . -B build -G Ninja
#   cmake --build build
#   ./build/experiments/fibonacci
cmake_minimum_required(VERSION 3.28)  # first version with C++20 named-module support
project(cpp_playground LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)               # -std=c++20, not -std=gnu++20
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)       # build/compile_commands.json for clangd

option(PLAYGROUND_WERROR "Treat compiler warnings as errors" OFF)
option(PLAYGROUND_SANITIZE "Build with AddressSanitizer and UndefinedBehaviorSanitizer" OFF)
option(PLAYGROUND_CPP23 "Also build the optional C++23 experiments" OFF)

add_compile_options(-Wall -Wextra)
if(PLAYGROUND_WERROR)
    add_compile_options(-Werror)
endif()
if(PLAYGROUND_SANITIZE)
    add_compile_options(-g -fsanitize=address,undefined -fno-omit-frame-pointer)
    add_link_options(-fsanitize=address,undefined)
endif()

add_subdirectory(experiments)
