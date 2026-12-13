# 02 — Represent a missing answer

**Prerequisites:** the preceding lesson in this chapter. Book companion: *A Tour of C++, Third Edition*, Chapter 9.

## Understand one idea

Sometimes an operation may have no answer. `optional<T>` distinguishes a present T value from an absent value, avoiding ambiguous sentinel values such as zero.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <iostream>
#include <optional>

std::optional<int> first_positive(int value) {
    if (value > 0) return value;
    return std::nullopt;
}

int main() {
    auto result = first_positive(-1);
    std::cout << result.value_or(0) << "\n";
}
```

### Understand the new syntax

`<optional>` declares optional and nullopt. Returning an int constructs a present result; nullopt represents absence. value_or supplies a fallback when absent. has_value() explicitly checks presence, and value() retrieves a present value (or throws if absent). A present zero and an absent result are different states.

## Predict, then run

Write down what you expect before running. Trace which statement produces each
line, and note any operations that change an object or transfer control.

From the repository root:

```sh
bash course/lesson.sh 09-library-overview 02-optional-results example
```

Expected output:

```text
0
```

Compare this with your prediction. If it differs, trace the example again before
moving on.

## Make a small modification

Open [exercise.cpp](exercise.cpp), which starts as a working copy of the example.
Pass 5; expect 5 instead of the fallback.

Save and rerun after each change:

```sh
bash course/lesson.sh 09-library-overview 02-optional-results exercise
```

## Try it yourself

Write nonnegative(int value) that returns an optional containing the input when it is zero or positive. Print Present or Missing using has_value().

### Check your result

-1 produces Missing; 0 and 5 produce Present. A present zero must not be treated as missing.

Change the values in your source and rebuild unless the task reads input.
Check each case separately. A successful build alone does not verify the result.

`<details>`
`<summary>`Hint — open if needed</summary>

Check presence rather than checking whether value_or(0) is nonzero.

</details>

## Before moving on

- [ ] I explained each new construct in the example.
- [ ] I predicted and ran the example.
- [ ] I made the small modification and observed the result.
- [ ] I completed the independent task and checked all listed cases.
- [ ] I can answer: Why might a sentinel value be ambiguous for this function?

[Previous lesson](../01-find-the-header/README.md) · [Chapter overview](../README.md) · [Next lesson](../03-standard-interfaces/README.md)
