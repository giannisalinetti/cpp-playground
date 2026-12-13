# 02 — Sort before removing adjacent duplicates

**Prerequisites:** the preceding lesson in this chapter. Book companion: *A Tour of C++, Third Edition*, Chapter 13.

## Understand one idea

Sorting establishes an order. unique then groups surviving values at the beginning of a range by removing adjacent duplicates logically; erasing the leftover tail changes the container's size.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <algorithm>
#include <iostream>
#include <vector>

int main() {
    std::vector<int> values{3, 1, 3, 2};
    std::sort(values.begin(), values.end());
    auto new_end = std::unique(values.begin(), values.end());
    values.erase(new_end, values.end());
    for (int value : values) std::cout << value << "\n";
}
```

### Understand the new syntax

sort modifies the vector into ascending order. unique removes only consecutive duplicates, which is why sorting first matters here. Its result marks the end of the meaningful prefix. erase removes the remaining range from the vector. Do not rely on the leftover tail's values before erasing it.

## Predict, then run

Write down what you expect before running. Trace which statement produces each
line, and note any operations that change an object or transfer control.

From the repository root:

```sh
bash course/lesson.sh 13-algorithms 02-sorting example
```

Expected output:

```text
1
2
3
```

Compare this with your prediction. If it differs, trace the example again before
moving on.

## Make a small modification

Open [exercise.cpp](exercise.cpp), which starts as a working copy of the example.
Use {2,2,2}; expect one line containing 2.

Save and rerun after each change:

```sh
bash course/lesson.sh 13-algorithms 02-sorting exercise
```

## Try it yourself

Put this process in a function taking a `vector<int>` by value and returning the sorted distinct vector. Show that the caller's original order remains unchanged.

### Check your result

{3,1,3} yields {1,3}; {} yields {}; the original {3,1,3} is still unchanged.

Change the values in your source and rebuild unless the task reads input.
Check each case separately. A successful build alone does not verify the result.

`<details>`
`<summary>`Hint — open if needed</summary>

The by-value parameter supplies a local copy to modify.

</details>

## Before moving on

- [ ] I explained each new construct in the example.
- [ ] I predicted and ran the example.
- [ ] I made the small modification and observed the result.
- [ ] I completed the independent task and checked all listed cases.
- [ ] I can answer: What does unique alone leave unchanged about the container?

[Previous lesson](../01-iterators/README.md) · [Chapter overview](../README.md) · [Next lesson](../03-copying-matches/README.md)
