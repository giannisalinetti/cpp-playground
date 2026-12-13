# 01 — Pass a whole range to an algorithm

**Prerequisites:** the preceding chapter. Book companion: *A Tour of C++, Third Edition*, Chapter 14.

## Understand one idea

C++20 range algorithms accept a collection directly, so a common operation does not always need an explicit begin/end pair.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <algorithm>
#include <iostream>
#include <vector>

int main() {
    std::vector<int> values{3, 1, 2};
    std::ranges::sort(values);
    for (int value : values) std::cout << value << "\n";
}
```

### Understand the new syntax

std::ranges::sort is declared in `<algorithm>`. It sorts the supplied vector in place, just as std::sort did with an iterator pair. A range provides a beginning and an end. Not every range supports sorting; the algorithm requires suitable writable random-access elements.

## Predict, then run

Write down what you expect before running. Trace which statement produces each
line, and note any operations that change an object or transfer control.

From the repository root:

```sh
bash course/lesson.sh 14-ranges 01-range-algorithms example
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
Use std::ranges::sort(values, `[](int a, int b)` { return a > b; }); for descending order.

Save and rerun after each change:

```sh
bash course/lesson.sh 14-ranges 01-range-algorithms exercise
```

## Try it yourself

Write a function that takes a `vector<int>` by value, sorts it using ranges::sort, and returns it without changing the caller's vector.

### Check your result

{2,1,2} yields {1,2,2}; empty input stays empty; the original retains its order.

Change the values in your source and rebuild unless the task reads input.
Check each case separately. A successful build alone does not verify the result.

`<details>`
`<summary>`Hint — open if needed</summary>

Keep the copying function interface from chapter 13 and change only the sorting call.

</details>

## Before moving on

- [ ] I explained each new construct in the example.
- [ ] I predicted and ran the example.
- [ ] I made the small modification and observed the result.
- [ ] I completed the independent task and checked all listed cases.
- [ ] I can answer: Does sorting through a range automatically create a copy?

[Previous chapter](../../13-algorithms/README.md) · [Chapter overview](../README.md) · [Next lesson](../02-lazy-views/README.md)
