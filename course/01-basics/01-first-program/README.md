# 1. Your first program

**Goal:** Understand the path from source text to a running program.

Prerequisites: none beyond an installed compiler and a terminal. Book reference: *A Tour of C++, Third Edition*, §1.2 Programs. Use the book as a companion; this lesson supplies the steps needed here.

## Understand

A program is a sequence of instructions. You write those instructions as C++ source text. The compiler checks the text and translates it into an executable, which your computer can run. Editing the source does not change an executable you built earlier: compile again after every edit.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <iostream>

int main() {
    std::cout << "Hello!\n";
}
```

- `#include <iostream>` makes the standard input/output tools available. Copy this line for programs that print text.
- `int main()` marks where this program starts. We will write our own functions later; for now, this is the program's entry point.
- `{` and `}` enclose the instructions belonging to `main`.
- `std::cout` is the standard text output. `std::` says that this name belongs to the standard library.
- `<<` sends the text on its right to that output.
- Double quotes enclose literal text. `\n` inside that text means a new line.
- The semicolon ends the instruction. The include line and the closing brace do not need one.
- Reaching the end of `main` indicates successful completion; you do not need to add a return statement yet.

## Predict, then run

What exact text will appear? Will the double quotes be printed?

From the repository root, run:

```sh
bash course/01-basics/run.sh 01-first-program example
```

Expected example output:

```text
Hello!
```

## Modify

Open [exercise.cpp](exercise.cpp), which starts as a copy of the example.
In the exercise, change `Hello!` to `Hello, C++!`. Compile and run again.

Build and run your exercise after each change:

```sh
bash course/01-basics/run.sh 01-first-program exercise
```

## Try it yourself

Make the exercise print `My first program` instead. You only need to edit the text between the quotes.

### Check your work

| Action | Expected output |
| --- | --- |
| Run after the final edit | `My first program` |
| Run again without editing | The same message |

<details>
<summary>Hint — open only if needed</summary>

Keep the quotes, `\n`, and semicolon; change only the greeting.

</details>

Common stumbling block: If the compiler reports a missing quote or semicolon, compare the edited line with the example. A compiler error means you must fix the source before running the new program.

## Before moving on

- [ ] I predicted the example's output and checked it.
- [ ] I made the small modification and ran it.
- [ ] My own exercise matches the listed checks.
- [ ] I can answer: What is the difference between the source file and the executable? Why must you compile after editing?

[Chapter overview](../README.md) · [Next lesson](../02-printing/README.md)
