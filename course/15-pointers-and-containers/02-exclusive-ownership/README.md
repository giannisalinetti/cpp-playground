# 02 — Own a dynamically created object safely

**Prerequisites:** the preceding lesson in this chapter. Book companion: *A Tour of C++, Third Edition*, Chapter 15.

## Understand one idea

unique_ptr is an owning pointer. It releases its object automatically when its own lifetime ends and supports transferring ownership by moving.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <iostream>
#include <memory>
#include <utility>

int main() {
    auto owner = std::make_unique<int>(7);
    auto next = std::move(owner);
    std::cout << (owner == nullptr) << "\n" << *next << "\n";
}
```

### Understand the new syntax

`<memory>` supplies make_unique and unique_ptr. `make_unique<int>`(7) creates an owned int initialized to 7. Moving transfers ownership; unlike a general moved-from vector, a moved-from unique_ptr is specified to become null. Do not copy a unique_ptr. The owning pointer cleans up without an explicit delete.

## Predict, then run

Write down what you expect before running. Trace which statement produces each
line, and note any operations that change an object or transfer control.

From the repository root:

```sh
bash course/lesson.sh 15-pointers-and-containers 02-exclusive-ownership example
```

Expected output:

```text
1
7
```

Compare this with your prediction. If it differs, trace the example again before
moving on.

## Make a small modification

Open [exercise.cpp](exercise.cpp), which starts as a working copy of the example.
Assign *next = 9 and print it.

Save and rerun after each change:

```sh
bash course/lesson.sh 15-pointers-and-containers 02-exclusive-ownership exercise
```

## Try it yourself

Create an independent unique_ptr holding a copy of *next, change that copy to 10, and print both values.

### Check your result

The original remains 7 and the independent copy becomes 10. Both objects clean up when main ends.

Change the values in your source and rebuild unless the task reads input.
Check each case separately. A successful build alone does not verify the result.

`<details>`
`<summary>`Hint — open if needed</summary>

Use `std::make_unique<int>`(*next) rather than copying the owning pointer.

</details>

## Before moving on

- [ ] I explained each new construct in the example.
- [ ] I predicted and ran the example.
- [ ] I made the small modification and observed the result.
- [ ] I completed the independent task and checked all listed cases.
- [ ] I can answer: How is copying the pointed-to value different from transferring ownership?

[Previous lesson](../01-observing-pointers/README.md) · [Chapter overview](../README.md) · [Next lesson](../03-alternative-values/README.md)
