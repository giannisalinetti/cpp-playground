# 03 — Return an owning result from a pipeline

**Prerequisites:** the preceding lesson in this chapter. Book companion: *A Tour of C++, Third Edition*, Chapter 14.

## Understand one idea

A view's convenience does not remove lifetime responsibilities. When a caller needs an independent result, copy the visited values into an owning container.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <iostream>
#include <ranges>
#include <vector>

std::vector<int> positive_values(const std::vector<int>& values) {
    auto selected = values | std::views::filter([](int v) { return v > 0; });
    std::vector<int> result;
    for (int value : selected) result.push_back(value);
    return result;
}
int main() {
    auto result = positive_values({-1, 2, 3});
    std::cout << result.size() << "\n";
}
```

### Understand the new syntax

The parameter is a const reference; the selected view is used only while that argument is alive. The returned vector owns copies of the selected values and is safe to keep. The braced argument creates a temporary vector whose lifetime covers the function call. Returning a view into a local container would instead leave dangling access.

## Predict, then run

Write down what you expect before running. Trace which statement produces each
line, and note any operations that change an object or transfer control.

From the repository root:

```sh
bash course/lesson.sh 14-ranges 03-owning-results example
```

Expected output:

```text
2
```

Compare this with your prediction. If it differs, trace the example again before
moving on.

## Make a small modification

Open [exercise.cpp](exercise.cpp), which starts as a working copy of the example.
Call with {-1,0}; expect size 0.

Save and rerun after each change:

```sh
bash course/lesson.sh 14-ranges 03-owning-results exercise
```

## Try it yourself

Return an owning vector of squared positive values by adding transform to the pipeline. Stay within small integer values.

### Check your result

{-1,2,3} yields {4,9}; empty input yields {}; saving the returned result remains valid after the call.

Change the values in your source and rebuild unless the task reads input.
Check each case separately. A successful build alone does not verify the result.

`<details>`
`<summary>`Hint — open if needed</summary>

Materialize the pipeline with the same push_back loop; C++23 ranges::to is not needed.

</details>

## Before moving on

- [ ] I explained each new construct in the example.
- [ ] I predicted and ran the example.
- [ ] I made the small modification and observed the result.
- [ ] I completed the independent task and checked all listed cases.
- [ ] I can answer: Which object owns the numbers after the function returns?

[Previous lesson](../02-lazy-views/README.md) · [Chapter overview](../README.md)
