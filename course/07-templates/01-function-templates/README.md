# 01 — One function for several types

**Prerequisites:** the preceding chapter. Book companion: *A Tour of C++, Third Edition*, Chapter 7.

## Understand one idea

A function template is a recipe for related functions. The compiler fills in a type parameter from the arguments, so one definition can express an operation that works for several types.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <iostream>

template <typename T>
T twice(T value) {
    return value + value;
}

int main() {
    std::cout << twice(3) << "\n";
    std::cout << twice(1.5) << "\n";
}
```

### Understand the new syntax

`template <typename T>` introduces a type parameter called T. T is used for the parameter and return type. Calling twice(3) deduces T as int; twice(1.5) deduces double. The expression value + value must be valid for the selected type. A template is not a runtime choice between types.

## Predict, then run

Write down what you expect before running. Trace which statement produces each
line, and note any operations that change an object or transfer control.

From the repository root:

```sh
bash course/lesson.sh 07-templates 01-function-templates example
```

Expected output:

```text
6
3
```

Compare this with your prediction. If it differs, trace the example again before
moving on.

## Make a small modification

Open [exercise.cpp](exercise.cpp), which starts as a working copy of the example.
Call twice(2.25); expect 4.5.

Save and rerun after each change:

```sh
bash course/lesson.sh 07-templates 01-function-templates exercise
```

## Try it yourself

Write a function template larger(a,b) returning the larger of two values of the same type. Use a comparison and an if statement.

### Check your result

larger(2,5) returns 5; larger(4.5,1.5) returns 4.5; equal inputs return that value.

Change the values in your source and rebuild unless the task reads input.
Check each case separately. A successful build alone does not verify the result.

`<details>`
`<summary>`Hint — open if needed</summary>

Both parameters and the result use T. A simple if can return a; the other path returns b.

</details>

## Before moving on

- [ ] I explained each new construct in the example.
- [ ] I predicted and ran the example.
- [ ] I made the small modification and observed the result.
- [ ] I completed the independent task and checked all listed cases.
- [ ] I can answer: What happens if the selected type has no appropriate comparison operation?

[Previous chapter](../../06-essential-operations/README.md) · [Chapter overview](../README.md) · [Next lesson](../02-class-templates/README.md)
