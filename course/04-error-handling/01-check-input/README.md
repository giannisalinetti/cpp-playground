# 01 — Check before calculating

**Prerequisites:** the preceding chapter. Book companion: *A Tour of C++, Third Edition*, Chapter 4.

## Understand one idea

A function may only make sense for certain inputs. Express those assumptions in plain language first, then check them before computing. Here a negative length is invalid.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <iostream>

bool valid_length(double length) {
    return length >= 0.0;
}

int main() {
    double length = -2.0;
    if (valid_length(length)) {
        std::cout << "Accepted\n";
    } else {
        std::cout << "Length must be nonnegative\n";
    }
}
```

### Understand the new syntax

bool stores true or false. A comparison such as length >= 0.0 already produces a bool, so it can be returned directly. The caller chooses what to print; the validation function does not mix checking with output. Zero is accepted because this particular contract says nonnegative.

## Predict, then run

Write down what you expect before running. Trace which statement produces each
line, and note any operations that change an object or transfer control.

From the repository root:

```sh
bash course/lesson.sh 04-error-handling 01-check-input example
```

Expected output:

```text
Length must be nonnegative
```

Compare this with your prediction. If it differs, trace the example again before
moving on.

## Make a small modification

Open [exercise.cpp](exercise.cpp), which starts as a working copy of the example.
Change length to 0.0; expect Accepted.

Save and rerun after each change:

```sh
bash course/lesson.sh 04-error-handling 01-check-input exercise
```

## Try it yourself

Write valid_rectangle(width, height) that returns true only when both dimensions are greater than zero. Use && to require both comparisons to be true.

### Check your result

(3,4) is accepted; (0,4), (-1,4), and (3,-2) are rejected.

Change the values in your source and rebuild unless the task reads input.
Check each case separately. A successful build alone does not verify the result.

`<details>`
`<summary>`Hint — open if needed</summary>

Return width > 0.0 && height > 0.0.

</details>

## Before moving on

- [ ] I explained each new construct in the example.
- [ ] I predicted and ran the example.
- [ ] I made the small modification and observed the result.
- [ ] I completed the independent task and checked all listed cases.
- [ ] I can answer: Why must you decide whether zero is valid before writing the check?

[Previous chapter](../../03-modularity/README.md) · [Chapter overview](../README.md) · [Next lesson](../02-exceptions/README.md)
