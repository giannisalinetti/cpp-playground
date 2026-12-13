# 03 — Read a container's basic interface

**Prerequisites:** the preceding lesson in this chapter. Book companion: *A Tour of C++, Third Edition*, Chapter 9.

## Understand one idea

Before choosing a library component, learn the operations that express its job. A vector owns an ordered sequence; empty, size, push_back, and at answer different questions about that sequence.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <iostream>
#include <vector>

int main() {
    std::vector<int> values;
    std::cout << values.empty() << "\n";
    values.push_back(8);
    std::cout << values.size() << "\n" << values.at(0) << "\n";
}
```

### Understand the new syntax

empty() returns a bool, size() returns a count, and at(0) reads the first element because indexing starts at zero. at checks bounds and throws for an invalid index; an empty vector has no valid index. The standard library's interfaces often share vocabulary, so learning these names helps with later containers.

## Predict, then run

Write down what you expect before running. Trace which statement produces each
line, and note any operations that change an object or transfer control.

From the repository root:

```sh
bash course/lesson.sh 09-library-overview 03-standard-interfaces example
```

Expected output:

```text
1
1
8
```

Compare this with your prediction. If it differs, trace the example again before
moving on.

## Make a small modification

Open [exercise.cpp](exercise.cpp), which starts as a working copy of the example.
Append 9, then print at(1); expect 9.

Save and rerun after each change:

```sh
bash course/lesson.sh 09-library-overview 03-standard-interfaces exercise
```

## Try it yourself

Append three integers and print the first and last using at. Then clear the vector and report empty() without reading any element.

### Check your result

For 2,4,6, print first 2 and last 6. After clear(), empty() prints 1.

Change the values in your source and rebuild unless the task reads input.
Check each case separately. A successful build alone does not verify the result.

`<details>`
`<summary>`Hint — open if needed</summary>

The final valid index is size() - 1 only when the vector is nonempty.

</details>

## Before moving on

- [ ] I explained each new construct in the example.
- [ ] I predicted and ran the example.
- [ ] I made the small modification and observed the result.
- [ ] I completed the independent task and checked all listed cases.
- [ ] I can answer: Why is size() itself not a valid element index?

[Previous lesson](../02-optional-results/README.md) · [Chapter overview](../README.md)
