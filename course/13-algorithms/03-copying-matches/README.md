# 03 — Build a new collection from selected values

**Prerequisites:** the preceding lesson in this chapter. Book companion: *A Tour of C++, Third Edition*, Chapter 13.

## Understand one idea

A filtering algorithm selects values according to a predicate. An output iterator tells it where to put the selected values.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <algorithm>
#include <iostream>
#include <iterator>
#include <vector>

int main() {
    std::vector<int> values{-1, 2, 0, 3};
    std::vector<int> result;
    std::copy_if(values.begin(), values.end(), std::back_inserter(result),
                 [](int value) { return value > 0; });
    for (int value : result) std::cout << value << "\n";
}
```

### Understand the new syntax

`<iterator>` supplies back_inserter, which adapts assignment into appending with push_back. copy_if visits input in order and copies values whose predicate returns true. result may start empty because the output adapter grows it. Passing result.begin() for an empty result would not provide writable elements.

## Predict, then run

Write down what you expect before running. Trace which statement produces each
line, and note any operations that change an object or transfer control.

From the repository root:

```sh
bash course/lesson.sh 13-algorithms 03-copying-matches example
```

Expected output:

```text
2
3
```

Compare this with your prediction. If it differs, trace the example again before
moving on.

## Make a small modification

Open [exercise.cpp](exercise.cpp), which starts as a working copy of the example.
Accept values >= 0; expect 2,0,3 in that order.

Save and rerun after each change:

```sh
bash course/lesson.sh 13-algorithms 03-copying-matches exercise
```

## Try it yourself

Capture a threshold by value in the predicate and copy all input values at least that large.

### Check your result

For {3,1,3,2} and threshold 2, the result is {3,3,2}. Threshold 4 gives an empty result.

Change the values in your source and rebuild unless the task reads input.
Check each case separately. A successful build alone does not verify the result.

`<details>`
`<summary>`Hint — open if needed</summary>

Use [threshold] as the capture list, as in chapter 7.

</details>

## Before moving on

- [ ] I explained each new construct in the example.
- [ ] I predicted and ran the example.
- [ ] I made the small modification and observed the result.
- [ ] I completed the independent task and checked all listed cases.
- [ ] I can answer: Why do order and duplicate values survive this operation?

[Previous lesson](../02-sorting/README.md) · [Chapter overview](../README.md)
