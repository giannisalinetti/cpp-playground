# 02 — Look at existing text without copying it

**Prerequisites:** the preceding lesson in this chapter. Book companion: *A Tour of C++, Third Edition*, Chapter 10.

## Understand one idea

A string_view observes characters owned somewhere else. It is useful for temporarily reading a part of a string, but it does not extend the owner's lifetime.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <iostream>
#include <string>
#include <string_view>

int main() {
    const std::string record = "sensor:42";
    std::string_view view = record;
    std::cout << view.substr(0, 6) << "\n";
    std::cout << view.substr(7) << "\n";
}
```

### Understand the new syntax

const makes record read-only here. The view stores access to its characters without owning them. substr(0,6) selects six characters starting at index zero; substr(7) selects the remaining suffix. Keep record alive and unchanged while using the view: operations that reallocate its storage can invalidate the view.

## Predict, then run

Write down what you expect before running. Trace which statement produces each
line, and note any operations that change an object or transfer control.

From the repository root:

```sh
bash course/lesson.sh 10-strings 02-text-views example
```

Expected output:

```text
sensor
42
```

Compare this with your prediction. If it differs, trace the example again before
moving on.

## Make a small modification

Open [exercise.cpp](exercise.cpp), which starts as a working copy of the example.
Use record = "meter:12" in the declaration and adjust the two offsets.

Save and rerun after each change:

```sh
bash course/lesson.sh 10-strings 02-text-views exercise
```

## Try it yourself

Create a view of `name=Ada` and print the key and value as two substrings. Keep the owning string in main.

### Check your result

Print name then Ada. For name=Lin, print name then Lin using the same offsets.

Change the values in your source and rebuild unless the task reads input.
Check each case separately. A successful build alone does not verify the result.

`<details>`
`<summary>`Hint — open if needed</summary>

The equals sign is at index 4, so the value begins at index 5.

</details>

## Before moving on

- [ ] I explained each new construct in the example.
- [ ] I predicted and ran the example.
- [ ] I made the small modification and observed the result.
- [ ] I completed the independent task and checked all listed cases.
- [ ] I can answer: Why must you not return a view into a local string that is about to be destroyed?

[Previous lesson](../01-owning-text/README.md) · [Chapter overview](../README.md) · [Next lesson](../03-patterns/README.md)
