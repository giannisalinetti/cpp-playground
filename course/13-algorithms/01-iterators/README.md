# 01 — Find a position in a collection

**Prerequisites:** the preceding chapter. Book companion: *A Tour of C++, Third Edition*, Chapter 13.

## Understand one idea

An iterator represents a position in a sequence. Algorithms use iterator pairs to describe the part of a sequence they should examine.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <algorithm>
#include <iostream>
#include <vector>

int main() {
    std::vector<int> values{2, 4, 6};
    auto found = std::find(values.begin(), values.end(), 4);
    if (found != values.end()) std::cout << *found << "\n";
    else std::cout << "Missing\n";
}
```

### Understand the new syntax

begin points at the first element; end marks one past the last. std::find searches the half-open range [begin,end). It returns end if no element matches. `*found` dereferences an iterator to access its element. Always compare with end before dereferencing; end does not refer to an element.

## Predict, then run

Write down what you expect before running. Trace which statement produces each
line, and note any operations that change an object or transfer control.

From the repository root:

```sh
bash course/lesson.sh 13-algorithms 01-iterators example
```

Expected output:

```text
4
```

Compare this with your prediction. If it differs, trace the example again before
moving on.

## Make a small modification

Open [exercise.cpp](exercise.cpp), which starts as a working copy of the example.
Search for 5; expect Missing.

Save and rerun after each change:

```sh
bash course/lesson.sh 13-algorithms 01-iterators exercise
```

## Try it yourself

Use std::find_if with a lambda to find the first value greater than 3.

### Check your result

For {2,4,6}, find 4; for {1,2}, report Missing; empty input also reports Missing.

Change the values in your source and rebuild unless the task reads input.
Check each case separately. A successful build alone does not verify the result.

`<details>`
`<summary>`Hint — open if needed</summary>

find_if takes the same iterator pair and a predicate such as `[](int value)` { return value > 3; }.

</details>

## Before moving on

- [ ] I explained each new construct in the example.
- [ ] I predicted and ran the example.
- [ ] I made the small modification and observed the result.
- [ ] I completed the independent task and checked all listed cases.
- [ ] I can answer: Why does a failed search not return an iterator to the last element?

[Previous chapter](../../12-containers/README.md) · [Chapter overview](../README.md) · [Next lesson](../02-sorting/README.md)
