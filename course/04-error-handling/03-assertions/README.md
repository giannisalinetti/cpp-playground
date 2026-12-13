# 03 — Turn an expected result into a check

**Prerequisites:** the preceding lesson in this chapter. Book companion: *A Tour of C++, Third Edition*, Chapter 4.

## Understand one idea

An assertion checks something you, the programmer, expect to be true. This is a first step from manual examples to automated tests. Assertions are useful for development checks, not a replacement for validating user input.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <cassert>
#include <iostream>

int square(int value) {
    return value * value;
}

int main() {
    assert(square(3) == 9);
    assert(square(0) == 0);
    std::cout << "Checks passed\n";
}
```

### Understand the new syntax

`<cassert>` supplies assert. If its expression is false, the program reports the failed assertion and stops; otherwise it continues. == tests equality. The helper does not disable assertions. Some release builds define NDEBUG, which disables them, so essential input handling must not rely on assert. Keep these examples within small integers to avoid overflow.

## Predict, then run

Write down what you expect before running. Trace which statement produces each
line, and note any operations that change an object or transfer control.

From the repository root:

```sh
bash course/lesson.sh 04-error-handling 03-assertions example
```

Expected output:

```text
Checks passed
```

Compare this with your prediction. If it differs, trace the example again before
moving on.

## Make a small modification

Open [exercise.cpp](exercise.cpp), which starts as a working copy of the example.
Temporarily expect 8 instead of 9. Observe the failure, then restore the correct check.

Save and rerun after each change:

```sh
bash course/lesson.sh 04-error-handling 03-assertions exercise
```

## Try it yourself

Add a check for square(-4), then write a double_area(int area) function and check inputs 0, 3, and 5.

### Check your result

square(-4) is 16; double_area results are 0, 6, and 10. All correct assertions reach Checks passed.

Change the values in your source and rebuild unless the task reads input.
Check each case separately. A successful build alone does not verify the result.

`<details>`
`<summary>`Hint — open if needed</summary>

Each independent case can be another assert statement.

</details>

## Before moving on

- [ ] I explained each new construct in the example.
- [ ] I predicted and ran the example.
- [ ] I made the small modification and observed the result.
- [ ] I completed the independent task and checked all listed cases.
- [ ] I can answer: What does one passing assertion tell you, and what does it leave untested?

[Previous lesson](../02-exceptions/README.md) · [Chapter overview](../README.md)
