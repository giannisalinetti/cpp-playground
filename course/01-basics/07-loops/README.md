# 7. Repeating work

**Goal:** Repeat a statement with a changing counter.

Prerequisites: complete the previous lesson first. Book reference: *A Tour of C++, Third Edition*, §1.8 Tests (iteration examples). Use the book as a companion; this lesson supplies the steps needed here.

## Understand

A loop repeats a block while a condition remains true. A counter tracks progress. A `for` loop puts the starting value, condition, and update together, so you can see what makes it stop.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <iostream>

int main() {
    for (int number = 1; number <= 3; ++number) {
        std::cout << number << "\n";
    }
}
```

- `int number = 1` runs once at the start.
- `number <= 3` is checked before each repetition. `<=` means less than or equal to.
- The body prints the current number.
- `++number` increases the counter by one after the body.
- When number becomes 4, the condition is false and the loop stops.
- The two semicolons inside the parentheses separate these three parts.

## Predict, then run

Write the output down before running. Is 3 included?

From the repository root, run:

```sh
bash course/01-basics/run.sh 07-loops example
```

Expected example output:

```text
1
2
3
```

## Modify

Open [exercise.cpp](exercise.cpp), which starts as a copy of the example.
Change the upper bound from 3 to 10 and check that 10 appears exactly once.

Build and run your exercise after each change:

```sh
bash course/01-basics/run.sh 07-loops exercise
```

## Try it yourself

Read an integer `limit`, then print every integer from 1 through limit on its own line. For a limit of zero or less, print no numbers. Test with small limits from -2 to 10.

### Check your work

| Input | Expected output |
| --- | --- |
| `3` | `1`, `2`, `3` on separate lines |
| `1` | `1` |
| `0` | No output |
| `-2` | No output |

<details>
<summary>Hint — open only if needed</summary>

Declare and read `limit` before the loop. Replace the fixed upper bound with that variable.

</details>

Common stumbling block: A loop that never changes the value used by its condition may never stop. Use Ctrl+C to stop a program that keeps running unexpectedly.

## Before moving on

- [ ] I predicted the example's output and checked it.
- [ ] I made the small modification and ran it.
- [ ] My own exercise matches the listed checks.
- [ ] I can answer: Which part makes progress toward stopping? Why does a limit of zero run the body zero times?

[Previous lesson](../06-conditions/README.md) · [Chapter overview](../README.md) · [Next lesson](../08-functions/README.md)
