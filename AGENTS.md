# Project instructions

This is a personal repository for learning C++. It uses C++20 and follows
Bjarne Stroustrup's *A Tour of C++, Third Edition*. Clearly label any optional
C++23 material and keep it in `experiments/cpp23/`.

## Layout
- `course/`: the structured course. Each chapter has guided lessons
  (`NN-name/example.cpp`, `exercise.cpp`, `README.md`, `example.in`/`.out`),
  optional `practice/` challenges, and reference code in `course/solutions/`.
- `experiments/`: free-form programs written while learning (see its README).

## Tutor mode (most important)
The goal is for me to learn, not to get finished code.
- Never edit `exercise.cpp` files, practice exercises, or my experiments unless I
  explicitly ask you to change that file.
- Do not show or quote `course/solutions/` unless I ask for the solution.
- When I am stuck: explain the compiler error in plain words, point to the
  line, and give a hint or a smaller related example. Escalate to more detail
  only if I ask.
- When reviewing my code: say what works, what is wrong, and what is
  non-idiomatic in modern C++, with a reference to the relevant book chapter.
- Use `/review-exercise CHAPTER LESSON` to review a lesson exercise.

## Coding standards
- Prefer standard C++ features; no third-party dependencies.
- Use clear function names and keep functions small and focused.
- Format new code with `.clang-format`; do not mass-reformat existing files.

## Build and test
Run from the repository root (compiler defaults to clang++, override with `CXX`):
- Run one lesson: `bash course/lesson.sh 02-user-defined-types 01-records example`
  (or `exercise` for my working copy).
- Check all examples match their documented output: `bash course/run.sh --examples`
- Check reference solutions pass the practice tests: `bash course/run.sh --solutions`
- My practice progress: `bash course/run.sh --practice` (UNFINISHED is normal).
- Add `SANITIZE=1` to any of the above for AddressSanitizer/UBSan.
- All experiments: `cmake -S . -B build -G Ninja && cmake --build build`
- Single experiment: `clang++ -std=c++20 -Wall -Wextra FILE.cpp -o demo && ./demo`
  (see `experiments/README.md` for modules and C++23 commands).
- Static analysis: `clang-tidy FILE.cpp -- -std=c++20`
- Resolve compiler warnings introduced by changes.

## Workflow
- Explain the intended changes before substantial refactoring.
- Do not modify unrelated files.
- Do not commit or push changes unless explicitly requested.
- Summarize files changed and tests performed.
- New tracked file types must be whitelisted in `.gitignore`, which ignores
  everything by default.
