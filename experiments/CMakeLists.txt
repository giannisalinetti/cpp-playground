# One executable per single-file program, named after its source file.
set(single_file_programs
    class_test
    compiler_test
    enum
    fibonacci
    range-for
    student
    vector_struct
    vectors
)
foreach(program IN LISTS single_file_programs)
    add_executable(${program} ${program}.cpp)
endforeach()

# Header + source files: modularity/
add_executable(wave modularity/analyzer.cpp modularity/wave.cpp)

# Named modules: modules/. CMake supports them only with the Ninja generator and
# recent compilers (Clang 16+ with clang-scan-deps, GCC 14+).
set(modules_supported OFF)
if(CMAKE_GENERATOR MATCHES "Ninja")
    if((CMAKE_CXX_COMPILER_ID STREQUAL "Clang" AND CMAKE_CXX_COMPILER_VERSION VERSION_GREATER_EQUAL 16
        AND CMAKE_CXX_COMPILER_CLANG_SCAN_DEPS)  # Clang needs clang-scan-deps to order module builds
       OR (CMAKE_CXX_COMPILER_ID STREQUAL "GNU" AND CMAKE_CXX_COMPILER_VERSION VERSION_GREATER_EQUAL 14))
        set(modules_supported ON)
    endif()
endif()
if(modules_supported)
    add_library(chorus)
    target_sources(chorus PUBLIC FILE_SET CXX_MODULES FILES modules/chorus.cppm)
    add_executable(chorus_effect modules/effect.cpp)
    target_link_libraries(chorus_effect PRIVATE chorus)
else()
    message(STATUS "Skipping modules/ example: needs the Ninja generator and Clang 16+ (with clang-scan-deps) or GCC 14+")
endif()

# Optional C++23 material: cpp23/ (import_std.cpp is built by hand; see README.md)
if(PLAYGROUND_CPP23)
    add_executable(hello_print cpp23/hello_print.cpp)
    set_target_properties(hello_print PROPERTIES CXX_STANDARD 23)
endif()
