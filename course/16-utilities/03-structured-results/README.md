# 03 — Return two related results

**Prerequisites:** the preceding lesson in this chapter. Book companion: *A Tour of C++, Third Edition*, Chapter 16.

## Understand one idea

A small record is often the clearest result type. The standard library also provides pair for two values. Structured bindings let you give names to both components at once.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <iostream>
#include <utility>

std::pair<int, int> bounds() {
    return {2, 8};
}
int main() {
    auto [low, high] = bounds();
    std::cout << low << "\n" << high << "\n";
}
```

### Understand the new syntax

`<utility>` declares pair. `pair<int,int>` holds two ints, also accessible through first and second. `auto [low, high]` is a structured binding naming the two components of the returned pair. It is not an array declaration. Use a named struct instead when domain-specific member names make an interface easier to understand.

## Predict, then run

Write down what you expect before running. Trace which statement produces each
line, and note any operations that change an object or transfer control.

From the repository root:

```sh
bash course/lesson.sh 16-utilities 03-structured-results example
```

Expected output:

```text
2
8
```

Compare this with your prediction. If it differs, trace the example again before
moving on.

## Make a small modification

Open [exercise.cpp](exercise.cpp), which starts as a working copy of the example.
Return {-3,5}; expect -3 then 5.

Save and rerun after each change:

```sh
bash course/lesson.sh 16-utilities 03-structured-results exercise
```

## Try it yourself

Write ordered_pair(int a, int b) that returns the smaller value first and the larger second. Unpack it with a structured binding.

### Check your result

(8,2) returns 2,8; (2,8) returns 2,8; (4,4) returns 4,4.

Change the values in your source and rebuild unless the task reads input.
Check each case separately. A successful build alone does not verify the result.

`<details>`
`<summary>`Hint — open if needed</summary>

Use an if statement and return either {a,b} or {b,a}.

</details>

## Before moving on

- [ ] I explained each new construct in the example.
- [ ] I predicted and ran the example.
- [ ] I made the small modification and observed the result.
- [ ] I completed the independent task and checked all listed cases.
- [ ] I can answer: When would a named struct be more readable than a pair?

[Previous lesson](../02-function-wrappers/README.md) · [Chapter overview](../README.md)
