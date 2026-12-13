# 02 — Combine requirements into your own concept

**Prerequisites:** the preceding lesson in this chapter. Book companion: *A Tour of C++, Third Edition*, Chapter 8.

## Understand one idea

You can name a requirement that combines other concepts. Here we want integers, but not booleans, because counting readings as true or false would be misleading.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <concepts>
#include <iostream>

template <typename T>
concept ReadingInteger = std::integral<T> && !std::same_as<T, bool>;

template <ReadingInteger T>
T next_reading(T value) {
    return value + 1;
}

int main() {
    std::cout << next_reading(4) << "\n";
}
```

### Understand the new syntax

The concept declaration binds a name to a compile-time true/false expression. `std::same_as<T,bool>` tests whether the types are the same; ! negates the result and && requires both parts. Use small values here so adding one stays representable. Concept names describe capabilities or domain rules, not runtime values.

## Predict, then run

Write down what you expect before running. Trace which statement produces each
line, and note any operations that change an object or transfer control.

From the repository root:

```sh
bash course/lesson.sh 08-concepts 02-named-requirements example
```

Expected output:

```text
5
```

Compare this with your prediction. If it differs, trace the example again before
moving on.

## Make a small modification

Open [exercise.cpp](exercise.cpp), which starts as a working copy of the example.
Call next_reading(true) to see the rejection; then restore 4.

Save and rerun after each change:

```sh
bash course/lesson.sh 08-concepts 02-named-requirements exercise
```

## Try it yourself

Use ReadingInteger to constrain a twice_count function that returns value + value. Test int and long arguments.

### Check your result

Small inputs 3 and 4L return 6 and 8. bool and double calls are rejected.

Change the values in your source and rebuild unless the task reads input.
Check each case separately. A successful build alone does not verify the result.

`<details>`
`<summary>`Hint — open if needed</summary>

Reuse the concept in the template parameter list; no runtime if is needed.

</details>

## Before moving on

- [ ] I explained each new construct in the example.
- [ ] I predicted and ran the example.
- [ ] I made the small modification and observed the result.
- [ ] I completed the independent task and checked all listed cases.
- [ ] I can answer: What kinds of constraints still need runtime checks even with a concept?

[Previous lesson](../01-standard-concepts/README.md) · [Chapter overview](../README.md) · [Next lesson](../03-requires-expressions/README.md)
