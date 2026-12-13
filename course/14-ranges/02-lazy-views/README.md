# 02 — Compose a filter and transformation

**Prerequisites:** the preceding lesson in this chapter. Book companion: *A Tour of C++, Third Edition*, Chapter 14.

## Understand one idea

A view describes how to traverse data. A pipeline can select and transform values as they are visited instead of first building a new vector for every step.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <iostream>
#include <ranges>
#include <vector>

int main() {
    std::vector<int> values{-1, 2, 0, 3};
    auto squares = values
        | std::views::filter([](int value) { return value > 0; })
        | std::views::transform([](int value) { return value * value; });
    for (int value : squares) std::cout << value << "\n";
}
```

### Understand the new syntax

`<ranges>` supplies these view adapters. Here | composes a range with an adapter; it is not a shell pipe. filter keeps values meeting a condition and transform computes a value for each survivor. The work occurs during iteration. The local source vector remains alive while the view is used. Use small integer inputs so squaring remains representable.

## Predict, then run

Write down what you expect before running. Trace which statement produces each
line, and note any operations that change an object or transfer control.

From the repository root:

```sh
bash course/lesson.sh 14-ranges 02-lazy-views example
```

Expected output:

```text
4
9
```

Compare this with your prediction. If it differs, trace the example again before
moving on.

## Make a small modification

Open [exercise.cpp](exercise.cpp), which starts as a working copy of the example.
Keep values >= 0 instead; zero will now appear between 4 and 9.

Save and rerun after each change:

```sh
bash course/lesson.sh 14-ranges 02-lazy-views exercise
```

## Try it yourself

Build a view selecting even values, then doubling them. Use small values between -100 and 100.

### Check your result

{1,2,3,4} produces 4 and 8; {1,3} produces no lines.

Change the values in your source and rebuild unless the task reads input.
Check each case separately. A successful build alone does not verify the result.

`<details>`
`<summary>`Hint — open if needed</summary>

Use value % 2 == 0 in filter and value * 2 in transform.

</details>

## Before moving on

- [ ] I explained each new construct in the example.
- [ ] I predicted and ran the example.
- [ ] I made the small modification and observed the result.
- [ ] I completed the independent task and checked all listed cases.
- [ ] I can answer: Where in this program are the transformed numbers actually calculated?

[Previous lesson](../01-range-algorithms/README.md) · [Chapter overview](../README.md) · [Next lesson](../03-owning-results/README.md)
