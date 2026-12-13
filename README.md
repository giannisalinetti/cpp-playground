# C++ Learning Repository

This is my personal C++ learning repository, where I practice language concepts through small programs, exercises, and experiments.

I use it to explore topics such as:

- Classes, structs, and enums
- Vectors and range-based loops
- Functions and algorithms
- Splitting code across source files and headers
- C++ modules and modern language features

The examples evolve as I learn and try new ideas. They are learning exercises rather than a single application.

## Structured C++20 course

The [course](course/README.md) follows Bjarne Stroustrup's *A Tour of C++, Third
Edition*. Begin with [nine beginner lessons](course/01-basics/README.md), moving
from a first program to a small unit converter. Each explains the new syntax,
provides a working example, and gives a small exercise with manual checks.
Chapters 2–19 continue with three guided lessons each, covering 63 lessons in
total. The earlier compact challenges remain available as optional practice.

Start from the repository root:

```sh
bash course/01-basics/run.sh 01-first-program example
bash course/01-basics/run.sh 01-first-program exercise
```

Follow the first chapter's lesson checklists to track your learning. The optional
course-wide runner lists all chapters as GUIDED; running an example does not
complete its exercise. Optional practice is selected explicitly with `--practice`.
See the [course guide](course/README.md)
for compiler selection, sanitizers, and reference solutions.

## Experiments

Free-form programs written outside the course live in [experiments](experiments/README.md),
with optional C++23 material kept separately in `experiments/cpp23/`.

## Tooling

- `CMakeLists.txt` builds the experiments (`cmake -S . -B build -G Ninja && cmake --build build`);
  the course keeps its own scripts.
- `.clangd` gives editors the same `-std=c++20 -Wall -Wextra` flags as the course scripts.
- `.clang-format` formats new code; `.clang-tidy` flags bugs and non-idiomatic modern C++
  (`clang-tidy FILE.cpp -- -std=c++20`).
- GitHub Actions checks every push with clang++ and g++: course examples (also under
  sanitizers), reference solutions, and experiments.
- With Claude Code, `/review-exercise CHAPTER LESSON` reviews a lesson exercise as a tutor,
  giving hints without writing the solution (see `AGENTS.md`).

Compiled binaries and build artifacts are excluded from version control to keep the repository focused on source code.
