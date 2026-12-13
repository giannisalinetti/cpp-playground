# 2. Statements and printing

**Goal:** Print several lines and understand execution order.

Prerequisites: complete the previous lesson first. Book reference: *A Tour of C++, Third Edition*, §1.2 Programs. Use the book as a companion; this lesson supplies the steps needed here.

## Understand

An instruction ending in a semicolon is a statement. Statements in this program run from top to bottom. A newline is a character you explicitly send to the output; starting a new line in the source code does not automatically start a new line in the output.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <iostream>

int main() {
    std::cout << "Learning C++\n";
    std::cout << "One step at a time\n";
}
```

- There are two output statements inside `main`.
- Each `std::cout << ...;` prints its text, then `\n` moves the output to a new line.
- Indentation makes the statements inside the braces easier to see. Spaces before `std::cout` do not appear in the output.

## Predict, then run

Which message appears first? What would happen if you removed the first `\n`?

From the repository root, run:

```sh
bash course/01-basics/run.sh 02-printing example
```

Expected example output:

```text
Learning C++
One step at a time
```

## Modify

Open [exercise.cpp](exercise.cpp), which starts as a copy of the example.
Swap the two output statements. Predict the new order before running.

Build and run your exercise after each change:

```sh
bash course/01-basics/run.sh 02-printing exercise
```

## Try it yourself

Replace the exercise messages with a three-line introduction: `Name: Ada`, `Language: C++`, and `Goal: learn the basics`. Add a third output statement.

### Check your work

Check that there are exactly three lines in the requested order, with no quote marks or literal backslash characters.

<details>
<summary>Hint — open only if needed</summary>

Copy one complete output statement and change the text inside its quotes.

</details>

Common stumbling block: Keep every output statement inside the braces of `main`.

## Before moving on

- [ ] I predicted the example's output and checked it.
- [ ] I made the small modification and ran it.
- [ ] My own exercise matches the listed checks.
- [ ] I can answer: How does the order of statements affect the output?

[Previous lesson](../01-first-program/README.md) · [Chapter overview](../README.md) · [Next lesson](../03-variables/README.md)
