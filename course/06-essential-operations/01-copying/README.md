# 01 — Copy a value independently

**Prerequisites:** the preceding chapter. Book companion: *A Tour of C++, Third Edition*, Chapter 6.

## Understand one idea

Copying a value normally creates a separate object with the same contents. Standard containers own their elements, so copying a vector gives the new vector its own elements.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <iostream>
#include <vector>

int main() {
    std::vector<int> original{1, 2};
    std::vector<int> copy = original;
    copy.push_back(3);
    std::cout << original.size() << "\n" << copy.size() << "\n";
}
```

### Understand the new syntax

`copy = original` at the declaration copies the original vector. Appending to copy changes its size but not original's. A class with vector members can usually use its compiler-generated copy operations as well. A reference would be different: it would refer to the existing object rather than creating independent storage.

## Predict, then run

Write down what you expect before running. Trace which statement produces each
line, and note any operations that change an object or transfer control.

From the repository root:

```sh
bash course/lesson.sh 06-essential-operations 01-copying example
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
Append another value to copy; expect sizes 2 and 4.

Save and rerun after each change:

```sh
bash course/lesson.sh 06-essential-operations 01-copying exercise
```

## Try it yourself

Create a struct Dataset with a `vector<int>` member. Copy a Dataset, append a value only to the copy's member, and print both sizes.

### Check your result

Starting with two values, the original remains size 2 and the copy becomes size 3. Starting empty, sizes become 0 and 1.

Change the values in your source and rebuild unless the task reads input.
Check each case separately. A successful build alone does not verify the result.

`<details>`
`<summary>`Hint — open if needed</summary>

Combine the struct syntax from chapter 2 with the vector operations here.

</details>

## Before moving on

- [ ] I explained each new construct in the example.
- [ ] I predicted and ran the example.
- [ ] I made the small modification and observed the result.
- [ ] I completed the independent task and checked all listed cases.
- [ ] I can answer: How would `std::vector<int>& copy = original` change the meaning?

[Previous chapter](../../05-classes/README.md) · [Chapter overview](../README.md) · [Next lesson](../02-moving/README.md)
