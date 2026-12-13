# 01 — Use a library tool deliberately

**Prerequisites:** the preceding chapter. Book companion: *A Tour of C++, Third Edition*, Chapter 9.

## Understand one idea

The standard library is organized into headers. Include the header that declares what you use, then read the function's input, result, and requirements before calling it.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <algorithm>
#include <iostream>

int main() {
    int smaller = std::min(7, 3);
    int larger = std::max(7, 3);
    std::cout << smaller << "\n" << larger << "\n";
}
```

### Understand the new syntax

`<algorithm>` declares min and max. These calls compare two values of the same type and choose one. We copy the chosen int into a local variable. Including iostream alone is not a reliable way to obtain unrelated declarations, even if an implementation happens to include other headers internally.

## Predict, then run

Write down what you expect before running. Trace which statement produces each
line, and note any operations that change an object or transfer control.

From the repository root:

```sh
bash course/lesson.sh 09-library-overview 01-find-the-header example
```

Expected output:

```text
3
7
```

Compare this with your prediction. If it differs, trace the example again before
moving on.

## Make a small modification

Open [exercise.cpp](exercise.cpp), which starts as a working copy of the example.
Give both functions equal arguments; both results should equal that argument.

Save and rerun after each change:

```sh
bash course/lesson.sh 09-library-overview 01-find-the-header exercise
```

## Try it yourself

Use min and max with two doubles representing prices. Print the cheaper price and the more expensive price.

### Check your result

For 2.5 and 4.0, print 2.5 then 4. For equal prices 3.0 and 3.0, print 3 twice.

Change the values in your source and rebuild unless the task reads input.
Check each case separately. A successful build alone does not verify the result.

`<details>`
`<summary>`Hint — open if needed</summary>

Use double variables for both arguments so the template sees consistent types.

</details>

## Before moving on

- [ ] I explained each new construct in the example.
- [ ] I predicted and ran the example.
- [ ] I made the small modification and observed the result.
- [ ] I completed the independent task and checked all listed cases.
- [ ] I can answer: What header should a reader expect to find for each library name in your program?

[Previous chapter](../../08-concepts/README.md) · [Chapter overview](../README.md) · [Next lesson](../02-optional-results/README.md)
