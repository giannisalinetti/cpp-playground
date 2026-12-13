# 01 — Make time units part of the type

**Prerequisites:** the preceding chapter. Book companion: *A Tour of C++, Third Edition*, Chapter 16.

## Understand one idea

Chrono durations carry a count and a unit in their type. This lets the library convert between units without relying on comments or remembering whether a plain integer means seconds or milliseconds.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <chrono>
#include <iostream>

int main() {
    std::chrono::milliseconds elapsed(2500);
    auto seconds = std::chrono::duration_cast<std::chrono::seconds>(elapsed);
    std::cout << elapsed.count() << "\n" << seconds.count() << "\n";
}
```

### Understand the new syntax

`<chrono>` provides duration types. milliseconds(2500) constructs a duration with 2500 millisecond ticks. count() exposes its stored count. duration_cast converts to the requested type; converting to an integer count of seconds truncates toward zero, so the fractional half-second is discarded here.

## Predict, then run

Write down what you expect before running. Trace which statement produces each
line, and note any operations that change an object or transfer control.

From the repository root:

```sh
bash course/lesson.sh 16-utilities 01-duration-units example
```

Expected output:

```text
2500
2
```

Compare this with your prediction. If it differs, trace the example again before
moving on.

## Make a small modification

Open [exercise.cpp](exercise.cpp), which starts as a working copy of the example.
Use 999 milliseconds; the whole-second result is 0.

Save and rerun after each change:

```sh
bash course/lesson.sh 16-utilities 01-duration-units exercise
```

## Try it yourself

Write whole_seconds(milliseconds) returning seconds using duration_cast. Print results for several positive and negative durations.

### Check your result

1999ms becomes 1s, -1999ms becomes -1s, and 0ms becomes 0s.

Change the values in your source and rebuild unless the task reads input.
Check each case separately. A successful build alone does not verify the result.

`<details>`
`<summary>`Hint — open if needed</summary>

Use the fully qualified types from the example in the function's declaration.

</details>

## Before moving on

- [ ] I explained each new construct in the example.
- [ ] I predicted and ran the example.
- [ ] I made the small modification and observed the result.
- [ ] I completed the independent task and checked all listed cases.
- [ ] I can answer: Why should the result type communicate its unit?

[Previous chapter](../../15-pointers-and-containers/README.md) · [Chapter overview](../README.md) · [Next lesson](../02-function-wrappers/README.md)
