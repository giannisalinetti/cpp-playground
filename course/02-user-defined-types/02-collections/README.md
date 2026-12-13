# 02 — Store more than one reading

**Prerequisites:** the preceding lesson in this chapter. Book companion: *A Tour of C++, Third Edition*, Chapter 2.

## Understand one idea

A vector is an ordered collection whose size can change. The type written between angle brackets tells you what each element contains. Use a range-based loop when you want to visit each value.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <iostream>
#include <vector>

int main() {
    std::vector<double> readings{1.5, 2.5};
    readings.push_back(3.0);
    double total = 0.0;
    for (double value : readings) {
        total = total + value;
    }
    std::cout << readings.size() << "\n" << total << "\n";
}
```

### Understand the new syntax

`<vector>` supplies std::vector. `std::vector<double>` holds doubles; the braces initialize two elements. `push_back` appends an element and `size()` reports the count. `for (double value : readings)` visits elements in order, copying each into value. An empty vector is written `std::vector<double> readings{};`; its loop runs zero times.

## Predict, then run

Write down what you expect before running. Trace which statement produces each
line, and note any operations that change an object or transfer control.

From the repository root:

```sh
bash course/lesson.sh 02-user-defined-types 02-collections example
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
Remove the push_back statement; expect count 2 and total 4.

Save and rerun after each change:

```sh
bash course/lesson.sh 02-user-defined-types 02-collections exercise
```

## Try it yourself

Create a vector containing 2, 4, and 6. Print each value on its own line, then print the total. Try an empty vector too.

### Check your result

The three values produce lines 2, 4, 6, 12. The empty vector produces just a total of 0.

Change the values in your source and rebuild unless the task reads input.
Check each case separately. A successful build alone does not verify the result.

`<details>`
`<summary>`Hint — open if needed</summary>

Print value inside the loop and total after it. Keep total initialized to zero.

</details>

## Before moving on

- [ ] I explained each new construct in the example.
- [ ] I predicted and ran the example.
- [ ] I made the small modification and observed the result.
- [ ] I completed the independent task and checked all listed cases.
- [ ] I can answer: Why should the total be initialized before the loop rather than inside it?

[Previous lesson](../01-records/README.md) · [Chapter overview](../README.md) · [Next lesson](../03-enumerations/README.md)
