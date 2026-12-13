# 6. Making decisions

**Goal:** Choose between actions using conditions.

Prerequisites: complete the previous lesson first. Book reference: *A Tour of C++, Third Edition*, §1.8 Tests. Use the book as a companion; this lesson supplies the steps needed here.

## Understand

An `if` statement runs a block only when its condition is true. `else` chooses another block when it is false. Comparisons such as `>`, `<`, and `==` produce a true-or-false result. We use these to classify a number.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <iostream>

int main() {
    int number = 0;
    std::cin >> number;
    if (number > 0) {
        std::cout << "Positive\n";
    } else {
        std::cout << "Zero or negative\n";
    }
}
```

- Parentheses enclose the condition: `number > 0` asks whether the number is greater than zero.
- Only one of the two blocks runs.
- `else if (number < 0)` can add another condition between the first block and the final `else`.
- `==` checks equality; `=` assigns a value. These are different operations.

## Predict, then run

Which branch runs for `5`? Which runs for `0`?

From the repository root, run:

```sh
bash course/01-basics/run.sh 06-conditions example
```

When it waits for input, type `5` and press Enter. Expected example output:

```text
Positive
```

## Modify

Open [exercise.cpp](exercise.cpp), which starts as a copy of the example.
Run the example with `5`, `-3`, and `0`. Observe which two cases currently share a message.

Build and run your exercise after each change:

```sh
bash course/01-basics/run.sh 06-conditions exercise
```

## Try it yourself

Make the exercise print `Positive`, `Negative`, or `Zero`, using an if / else if / else chain. Each run should print exactly one classification.

### Check your work

| Input | Expected output |
| --- | --- |
| `5` | `Positive` |
| `-3` | `Negative` |
| `0` | `Zero` |

<details>
<summary>Hint — open only if needed</summary>

Check greater than zero first, less than zero second, and use the final else for the remaining case.

</details>

Common stumbling block: Do not put a semicolon immediately after `if (condition)`. The braces that follow contain the intended action.

## Before moving on

- [ ] I predicted the example's output and checked it.
- [ ] I made the small modification and ran it.
- [ ] My own exercise matches the listed checks.
- [ ] I can answer: Why does the final else represent zero after the first two checks?

[Previous lesson](../05-input/README.md) · [Chapter overview](../README.md) · [Next lesson](../07-loops/README.md)
