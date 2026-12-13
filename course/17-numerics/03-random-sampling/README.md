# 03 — Separate the random engine from the distribution

**Prerequisites:** the preceding lesson in this chapter. Book companion: *A Tour of C++, Third Edition*, Chapter 17.

## Understand one idea

A random engine produces a sequence of numbers; a distribution maps it to the range you need. Use a fixed seed for repeatable experiments within an implementation, and test properties rather than assuming every library generates identical distribution results.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <iostream>
#include <random>

int main() {
    std::mt19937 engine(42);
    std::uniform_int_distribution<int> die(1, 6);
    bool all_valid = true;
    for (int i = 0; i < 10; ++i) {
        int roll = die(engine);
        if (roll < 1 || roll > 6) all_valid = false;
    }
    std::cout << all_valid << "\n";
}
```

### Understand the new syntax

`<random>` provides the engine and distribution. 42 is a seed. The distribution includes both endpoints 1 and 6. Calling die(engine) consumes engine state. The example prints whether all sampled values obey the range, not the individual random sequence. This engine is for simulation, not security-sensitive randomness.

## Predict, then run

Write down what you expect before running. Trace which statement produces each
line, and note any operations that change an object or transfer control.

From the repository root:

```sh
bash course/lesson.sh 17-numerics 03-random-sampling example
```

Expected output:

```text
1
```

Compare this with your prediction. If it differs, trace the example again before
moving on.

## Make a small modification

Open [exercise.cpp](exercise.cpp), which starts as a working copy of the example.
Print each roll temporarily and repeat the run to observe the sequence with a fixed seed.

Save and rerun after each change:

```sh
bash course/lesson.sh 17-numerics 03-random-sampling exercise
```

## Try it yourself

Sample 100 integers from 10 through 20 and verify each lies within those inclusive bounds.

### Check your result

The range-validity flag should be true. Do not require a particular sequence or require every possible value to appear.

Change the values in your source and rebuild unless the task reads input.
Check each case separately. A successful build alone does not verify the result.

`<details>`
`<summary>`Hint — open if needed</summary>

Change the distribution endpoints and loop count, then update the property check.

</details>

## Before moving on

- [ ] I explained each new construct in the example.
- [ ] I predicted and ran the example.
- [ ] I made the small modification and observed the result.
- [ ] I completed the independent task and checked all listed cases.
- [ ] I can answer: Why is requiring every possible outcome in a small sample an unreliable test?

[Previous lesson](../02-complex-values/README.md) · [Chapter overview](../README.md)
