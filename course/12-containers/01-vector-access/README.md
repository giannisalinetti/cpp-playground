# 01 — Use an ordered sequence

**Prerequisites:** the preceding chapter. Book companion: *A Tour of C++, Third Edition*, Chapter 12.

## Understand one idea

A vector keeps elements in order and supports access by position. Choose checked access while learning so an invalid index produces an exception rather than unchecked access.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <iostream>
#include <vector>

int main() {
    std::vector<int> scores{10, 20};
    scores.push_back(30);
    std::cout << scores.at(0) << "\n" << scores.at(2) << "\n";
}
```

### Understand the new syntax

Indices start at zero, so three elements have indices 0,1,2. at checks its index; operator[] does not. push_back can reallocate storage, invalidating existing pointers, references, and iterators into the vector. Do not save those observers across changes unless you know the operation's rules.

## Predict, then run

Write down what you expect before running. Trace which statement produces each
line, and note any operations that change an object or transfer control.

From the repository root:

```sh
bash course/lesson.sh 12-containers 01-vector-access example
```

Expected output:

```text
10
30
```

Compare this with your prediction. If it differs, trace the example again before
moving on.

## Make a small modification

Open [exercise.cpp](exercise.cpp), which starts as a working copy of the example.
Replace the first score through scores.at(0) = 15 and check the first output.

Save and rerun after each change:

```sh
bash course/lesson.sh 12-containers 01-vector-access exercise
```

## Try it yourself

Append a fourth score, then print every score and the count. Separately try at(size()) inside a try/catch for std::out_of_range.

### Check your result

For 10,20,30,40, iteration preserves that order and count is 4. at(4) throws; at(3) returns 40.

Change the values in your source and rebuild unless the task reads input.
Check each case separately. A successful build alone does not verify the result.

`<details>`
`<summary>`Hint — open if needed</summary>

Include `<stdexcept>` for the exception type and reuse chapter 4's handler.

</details>

## Before moving on

- [ ] I explained each new construct in the example.
- [ ] I predicted and ran the example.
- [ ] I made the small modification and observed the result.
- [ ] I completed the independent task and checked all listed cases.
- [ ] I can answer: Why is at(size()) outside the sequence even when it is not empty?

[Previous chapter](../../11-input-output/README.md) · [Chapter overview](../README.md) · [Next lesson](../02-maps/README.md)
