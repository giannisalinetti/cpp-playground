# 5. Keyboard input

**Goal:** Read numbers while a program is running.

Prerequisites: complete the previous lesson first. Book reference: *A Tour of C++, Third Edition*, §1.8 Tests (input examples). Use the book as a companion; this lesson supplies the steps needed here.

## Understand

So far, changing values required editing and rebuilding. Standard input lets you enter values while the executable is running. For this lesson, enter valid numbers only. Detecting and recovering from nonnumeric input is a later topic.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <iostream>

int main() {
    double width = 0.0;
    double height = 0.0;
    std::cin >> width >> height;
    std::cout << "Area: " << width * height << "\n";
}
```

- `std::cin` reads standard input, normally your keyboard.
- `>> width` reads a number and stores it in `width`.
- The next `>> height` reads another number. A space or newline can separate them.
- The initialized zeros give the variables known starting values; successful input replaces them.
- This example has no prompt. It waits at the input statement until you type the numbers and press Enter.

## Predict, then run

What should appear after you enter `3 4`?

From the repository root, run:

```sh
bash course/01-basics/run.sh 05-input example
```

When it waits for input, type `3 4` and press Enter. Expected example output:

```text
Area: 12
```

## Modify

Open [exercise.cpp](exercise.cpp), which starts as a copy of the example.
Run the example twice with different numbers without recompiling.

Build and run your exercise after each change:

```sh
bash course/01-basics/run.sh 05-input exercise
```

## Try it yourself

Extend the exercise to read width and height and print both area and perimeter, using the formulas from the previous lesson. Add a message before input asking for the two dimensions.

### Check your work

| Type, then press Enter | Expected calculated values |
| --- | --- |
| `3 4` | Area 12, perimeter 14 |
| `2.5 2` | Area 5, perimeter 9 |
| `0 4` | Area 0, perimeter 8 |

<details>
<summary>Hint — open only if needed</summary>

Keep the input statement before the calculations. Reuse the perimeter expression from lesson 4.

</details>

Common stumbling block: If the program seems stuck with no output, it may be waiting for input. Type both numbers and press Enter.

## Before moving on

- [ ] I predicted the example's output and checked it.
- [ ] I made the small modification and ran it.
- [ ] My own exercise matches the listed checks.
- [ ] I can answer: Which changes need recompilation, and which can be supplied at runtime?

[Previous lesson](../04-arithmetic/README.md) · [Chapter overview](../README.md) · [Next lesson](../06-conditions/README.md)
