# 03 — Store distinct values

**Prerequisites:** the preceding lesson in this chapter. Book companion: *A Tour of C++, Third Edition*, Chapter 12.

## Understand one idea

A set represents membership rather than a count for each occurrence. Duplicate insertions do not add another element.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <iostream>
#include <set>

int main() {
    std::set<int> codes{3, 1, 3};
    codes.insert(2);
    for (int code : codes) std::cout << code << "\n";
    std::cout << codes.contains(3) << "\n";
}
```

### Understand the new syntax

`<set>` supplies an ordered set. Its iteration order is sorted by the key comparison, not insertion order. insert adds a value if it is absent. contains is a C++20 membership query returning bool. Set elements cannot be freely changed in place because their ordering matters.

## Predict, then run

Write down what you expect before running. Trace which statement produces each
line, and note any operations that change an object or transfer control.

From the repository root:

```sh
bash course/lesson.sh 12-containers 03-sets example
```

Expected output:

```text
1
2
3
1
```

Compare this with your prediction. If it differs, trace the example again before
moving on.

## Make a small modification

Open [exercise.cpp](exercise.cpp), which starts as a working copy of the example.
Insert 3 again; the output is unchanged.

Save and rerun after each change:

```sh
bash course/lesson.sh 12-containers 03-sets exercise
```

## Try it yourself

Use a set to record unique visitor IDs from a vector, then report the distinct count and whether ID 7 appeared.

### Check your result

For 7,2,7, count is 2 and contains(7) is true. For an empty vector, count is 0 and membership is false.

Change the values in your source and rebuild unless the task reads input.
Check each case separately. A successful build alone does not verify the result.

`<details>`
`<summary>`Hint — open if needed</summary>

Insert each ID from the input loop into the set.

</details>

## Before moving on

- [ ] I explained each new construct in the example.
- [ ] I predicted and ran the example.
- [ ] I made the small modification and observed the result.
- [ ] I completed the independent task and checked all listed cases.
- [ ] I can answer: When would you choose a map of counts instead of a set?

[Previous lesson](../02-maps/README.md) · [Chapter overview](../README.md)
