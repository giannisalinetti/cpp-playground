# Experiments

Free-form programs written while learning, outside the structured
[course](../course/README.md). Commands below run from this folder, and the
programs build without warnings using `-Wall -Wextra`.

## Build everything with CMake

From the repository root (needs CMake 3.28+; Ninja is required for the module example):

```sh
cmake -S . -B build -G Ninja      # add -DPLAYGROUND_CPP23=ON, -DPLAYGROUND_SANITIZE=ON or -DPLAYGROUND_WERROR=ON
cmake --build build
./build/experiments/fibonacci     # each program is named after its source file
```

The build also writes `build/compile_commands.json`, which clangd picks up
automatically. The sections below show how to build each program by hand.

## Single-file programs (C++20)

| File | Topic |
| --- | --- |
| `student.cpp`, `class_test.cpp` | Classes and member functions |
| `enum.cpp` | Scoped enumerations |
| `vectors.cpp`, `vector_struct.cpp`, `range-for.cpp` | `std::vector` and loops |
| `fibonacci.cpp` | Passing a vector by `const&` |
| `compiler_test.cpp` | Detecting the compiler with predefined macros |

```sh
clang++ -std=c++20 -Wall -Wextra fibonacci.cpp -o demo && ./demo
```

## Header and source files: `modularity/` (C++20)

```sh
clang++ -std=c++20 -Wall -Wextra modularity/analyzer.cpp modularity/wave.cpp -o demo && ./demo
```

## Named modules: `modules/` (C++20)

Precompile the module interface first, then compile the importer against it:

```sh
clang++ -std=c++20 --precompile modules/chorus.cppm -o Chorus.pcm
clang++ -std=c++20 -Wall -Wextra -fmodule-file=Chorus=Chorus.pcm \
    modules/effect.cpp Chorus.pcm -o demo && ./demo
```

## Optional C++23 material: `cpp23/`

These files are **C++23**, beyond the course's C++20 baseline.

- `hello_print.cpp` uses `std::println` from `<print>`:

  ```sh
  clang++ -std=c++23 -Wall -Wextra cpp23/hello_print.cpp -o demo && ./demo
  ```

- `import_std.cpp` uses `import std;`. This needs libc++ and its `std` module
  source (`std.cppm`; on Fedora it ships at `/usr/share/libc++/v1/std.cppm`):

  ```sh
  clang++ -std=c++23 -stdlib=libc++ -Wno-reserved-module-identifier \
      --precompile /usr/share/libc++/v1/std.cppm -o std.pcm
  clang++ -std=c++23 -stdlib=libc++ -Wall -Wextra -fmodule-file=std=std.pcm \
      cpp23/import_std.cpp std.pcm -o demo && ./demo
  ```

Generated `*.pcm` files and binaries are not tracked by git.
