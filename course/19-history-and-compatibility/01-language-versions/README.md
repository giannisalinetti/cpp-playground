# 01 — State the language version you need

**Prerequisites:** the preceding chapter. Book companion: *A Tour of C++, Third Edition*, Chapter 19.

## Understand one idea

C++ evolves through standard editions. A compiler flag selects the language mode, while the installed standard library also determines which facilities are available.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <iostream>

static_assert(__cplusplus >= 202002L, "Use C++20 or newer");

int main() {
    std::cout << "C++20 or newer\n";
}
```

### Understand the new syntax

__cplusplus is a predefined macro indicating the selected language standard. 202002L denotes C++20. static_assert checks the condition at compilation, with a message if false. A language version check is not a complete library-feature check; small compile probes and feature-test macros can establish specific requirements.

## Predict, then run

Write down what you expect before running. Trace which statement produces each
line, and note any operations that change an object or transfer control.

From the repository root:

```sh
bash course/lesson.sh 19-history-and-compatibility 01-language-versions example
```

Expected output:

```text
C++20 or newer
```

Compare this with your prediction. If it differs, trace the example again before
moving on.

## Make a small modification

Open [exercise.cpp](exercise.cpp), which starts as a working copy of the example.
Read the helper's -std=c++20 option and connect it to this check.

Save and rerun after each change:

```sh
bash course/lesson.sh 19-history-and-compatibility 01-language-versions exercise
```

## Try it yourself

Keep the check and write a short note classifying structured bindings as C++17 and concepts, ranges, and jthread as C++20. Identify where you used each.

### Check your result

The example compiles under the course's C++20 mode. Your note should link each feature to a concrete earlier lesson.

Change the values in your source and rebuild unless the task reads input.
Check each case separately. A successful build alone does not verify the result.

`<details>`
`<summary>`Hint — open if needed</summary>

The lesson directories for utilities, concepts, ranges, and concurrency contain the examples.

</details>

## Before moving on

- [ ] I explained each new construct in the example.
- [ ] I predicted and ran the example.
- [ ] I made the small modification and observed the result.
- [ ] I completed the independent task and checked all listed cases.
- [ ] I can answer: Why might a compiler accept the language syntax while an older library lacks a facility?

[Previous chapter](../../18-concurrency/README.md) · [Chapter overview](../README.md) · [Next lesson](../02-byte-assumptions/README.md)
