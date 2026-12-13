# 01 — Restrict a template to integral types

**Prerequisites:** the preceding chapter. Book companion: *A Tour of C++, Third Edition*, Chapter 8.

## Understand one idea

A concept names a compile-time requirement on a type. A constrained template explains its accepted types at its interface, rather than waiting for an obscure failure inside its implementation.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <concepts>
#include <iostream>

template <std::integral T>
bool is_even(T value) {
    return value % 2 == 0;
}

int main() {
    std::cout << is_even(4) << "\n" << is_even(3L) << "\n";
}
```

### Understand the new syntax

`<concepts>` supplies std::integral. It includes integer types (including bool), but not double. `%` computes an integer remainder. The L suffix makes 3L a long integer. Constraining T to integral types makes the remainder operation appropriate for this interface.

## Predict, then run

Write down what you expect before running. Trace which statement produces each
line, and note any operations that change an object or transfer control.

From the repository root:

```sh
bash course/lesson.sh 08-concepts 01-standard-concepts example
```

Expected output:

```text
1
0
```

Compare this with your prediction. If it differs, trace the example again before
moving on.

## Make a small modification

Open [exercise.cpp](exercise.cpp), which starts as a working copy of the example.
Try is_even(2.5) and observe the compile-time rejection, then restore a valid call.

Save and rerun after each change:

```sh
bash course/lesson.sh 08-concepts 01-standard-concepts exercise
```

## Try it yourself

Write an integral-constrained is_odd function. Check whether value % 2 is not zero, using !=, so negative odd values work too.

### Check your result

Arguments 3,-3,4,0 produce 1,1,0,0. A double argument should fail to compile.

Change the values in your source and rebuild unless the task reads input.
Check each case separately. A successful build alone does not verify the result.

`<details>`
`<summary>`Hint — open if needed</summary>

Negative odd numbers can have remainder -1, so do not require a remainder of exactly 1.

</details>

## Before moving on

- [ ] I explained each new construct in the example.
- [ ] I predicted and ran the example.
- [ ] I made the small modification and observed the result.
- [ ] I completed the independent task and checked all listed cases.
- [ ] I can answer: Why is this rejection a compile-time property rather than an exception?

[Previous chapter](../../07-templates/README.md) · [Chapter overview](../README.md) · [Next lesson](../02-named-requirements/README.md)
