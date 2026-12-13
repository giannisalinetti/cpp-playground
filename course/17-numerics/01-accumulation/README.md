# 01 — Choose the accumulator's type

**Prerequisites:** the preceding chapter. Book companion: *A Tour of C++, Third Edition*, Chapter 17.

## Understand one idea

Numerical calculations depend on the types used along the way. accumulate starts with an initial value and repeatedly adds elements; that initial value determines the accumulator type.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <iostream>
#include <numeric>
#include <vector>

int main() {
    std::vector<double> values{1.5, 2.5};
    double total = std::accumulate(values.begin(), values.end(), 0.0);
    std::cout << total << "\n";
}
```

### Understand the new syntax

`<numeric>` provides accumulate. The iterator range comes from chapter 13. The initial 0.0 is a double; using integer 0 would instead accumulate into an integer and could lose fractional parts. For empty input, accumulate returns the initial value. Finite small values keep this exercise focused on types rather than overflow.

## Predict, then run

Write down what you expect before running. Trace which statement produces each
line, and note any operations that change an object or transfer control.

From the repository root:

```sh
bash course/lesson.sh 17-numerics 01-accumulation example
```

Expected output:

```text
4
```

Compare this with your prediction. If it differs, trace the example again before
moving on.

## Make a small modification

Open [exercise.cpp](exercise.cpp), which starts as a working copy of the example.
Use {0.25,0.5}; expect 0.75.

Save and rerun after each change:

```sh
bash course/lesson.sh 17-numerics 01-accumulation exercise
```

## Try it yourself

Write a mean function for a nonempty `vector<double>`, using accumulate and division by the count. Throw invalid_argument for empty input.

### Check your result

{1,2,3} has mean 2; {0.25,0.5} has mean 0.375; empty input throws.

Change the values in your source and rebuild unless the task reads input.
Check each case separately. A successful build alone does not verify the result.

`<details>`
`<summary>`Hint — open if needed</summary>

Check empty before dividing, and initialize accumulation with 0.0.

</details>

## Before moving on

- [ ] I explained each new construct in the example.
- [ ] I predicted and ran the example.
- [ ] I made the small modification and observed the result.
- [ ] I completed the independent task and checked all listed cases.
- [ ] I can answer: Why can assigning an already-truncated result to double not restore the lost fraction?

[Previous chapter](../../16-utilities/README.md) · [Chapter overview](../README.md) · [Next lesson](../02-complex-values/README.md)
