# 01 — Refer to an object by its address

**Prerequisites:** the preceding chapter. Book companion: *A Tour of C++, Third Edition*, Chapter 15.

## Understand one idea

A pointer stores an address and can point to an existing object. It does not automatically own that object or keep it alive. Use a null pointer to represent no target.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <iostream>

int main() {
    int value = 7;
    int* observer = &value;
    std::cout << *observer << "\n";
    *observer = 9;
    std::cout << value << "\n";
}
```

### Understand the new syntax

In `int* observer`, * is part of the pointer type. In `&value`, & obtains an address (unlike a reference declaration). In `*observer`, * accesses the pointed-to object. value lives until main ends, so the pointer is valid here. Never dereference nullptr or a pointer whose object has been destroyed.

## Predict, then run

Write down what you expect before running. Trace which statement produces each
line, and note any operations that change an object or transfer control.

From the repository root:

```sh
bash course/lesson.sh 15-pointers-and-containers 01-observing-pointers example
```

Expected output:

```text
7
9
```

Compare this with your prediction. If it differs, trace the example again before
moving on.

## Make a small modification

Open [exercise.cpp](exercise.cpp), which starts as a working copy of the example.
Change the assigned value through the pointer to 12; the original variable changes too.

Save and rerun after each change:

```sh
bash course/lesson.sh 15-pointers-and-containers 01-observing-pointers exercise
```

## Try it yourself

Set observer to nullptr after using it. Check observer != nullptr before any further access and print No value when it is null.

### Check your result

While pointing to value, access prints its value; after resetting to nullptr, print No value without dereferencing.

Change the values in your source and rebuild unless the task reads input.
Check each case separately. A successful build alone does not verify the result.

`<details>`
`<summary>`Hint — open if needed</summary>

Use an if/else; nullptr is the language's null pointer value.

</details>

## Before moving on

- [ ] I explained each new construct in the example.
- [ ] I predicted and ran the example.
- [ ] I made the small modification and observed the result.
- [ ] I completed the independent task and checked all listed cases.
- [ ] I can answer: Who owns value in this example, and does observer extend its lifetime?

[Previous chapter](../../14-ranges/README.md) · [Chapter overview](../README.md) · [Next lesson](../02-exclusive-ownership/README.md)
