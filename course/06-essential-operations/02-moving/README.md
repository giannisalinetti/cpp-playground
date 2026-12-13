# 02 — Transfer a container's resources

**Prerequisites:** the preceding lesson in this chapter. Book companion: *A Tour of C++, Third Edition*, Chapter 6.

## Understand one idea

Moving lets a destination take resources from an object you no longer need in its current form. std::move permits a move; it does not itself copy elements or perform a transfer.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <iostream>
#include <utility>
#include <vector>

int main() {
    std::vector<int> source{4, 5};
    std::vector<int> destination = std::move(source);
    source.clear();
    source.push_back(9);
    std::cout << destination.size() << "\n" << source.size() << "\n";
}
```

### Understand the new syntax

`<utility>` provides std::move. The vector move constructor initializes destination from source. The moved-from source remains valid, but do not assume its old contents or exact size. clear establishes a known empty state before reusing it. destination owns the transferred values independently of later source changes.

## Predict, then run

Write down what you expect before running. Trace which statement produces each
line, and note any operations that change an object or transfer control.

From the repository root:

```sh
bash course/lesson.sh 06-essential-operations 02-moving example
```

Expected output:

```text
2
1
```

Compare this with your prediction. If it differs, trace the example again before
moving on.

## Make a small modification

Open [exercise.cpp](exercise.cpp), which starts as a working copy of the example.
Append 10 to the reused source; expect its size to become 2.

Save and rerun after each change:

```sh
bash course/lesson.sh 06-essential-operations 02-moving exercise
```

## Try it yourself

Move a vector of three doubles into another vector, then clear and refill the source with one value. Print the values in both.

### Check your result

For source {1,2,3}, the destination prints 1,2,3; the reused source prints only your new value.

Change the values in your source and rebuild unless the task reads input.
Check each case separately. A successful build alone does not verify the result.

`<details>`
`<summary>`Hint — open if needed</summary>

Use a range-based loop for each vector after the move and refill.

</details>

## Before moving on

- [ ] I explained each new construct in the example.
- [ ] I predicted and ran the example.
- [ ] I made the small modification and observed the result.
- [ ] I completed the independent task and checked all listed cases.
- [ ] I can answer: Why should a test avoid assuming the moved-from vector is empty?

[Previous lesson](../01-copying/README.md) · [Chapter overview](../README.md) · [Next lesson](../03-lifetime/README.md)
