# 02 — Give related functions a home

**Prerequisites:** the preceding lesson in this chapter. Book companion: *A Tour of C++, Third Edition*, Chapter 3.

## Understand one idea

A namespace groups names so that different parts of a program can use similar names without colliding. A qualified name tells the reader which group owns an operation.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <iostream>

namespace distance {
    double to_meters(double centimeters) {
        return centimeters / 100.0;
    }
}

int main() {
    std::cout << distance::to_meters(250.0) << "\n";
}
```

### Understand the new syntax

`namespace distance { ... }` places the function in a named group. `distance::to_meters` is its qualified name. The function still has the same parameter and return behavior as before. This is why standard-library names often start with std::. Avoid adding your own declarations to namespace std.

## Predict, then run

Write down what you expect before running. Trace which statement produces each
line, and note any operations that change an object or transfer control.

From the repository root:

```sh
bash course/lesson.sh 03-modularity 02-namespaces example
```

Expected output:

```text
2.5
```

Compare this with your prediction. If it differs, trace the example again before
moving on.

## Make a small modification

Open [exercise.cpp](exercise.cpp), which starts as a working copy of the example.
Change the argument to 100.0; expect 1.

Save and rerun after each change:

```sh
bash course/lesson.sh 03-modularity 02-namespaces exercise
```

## Try it yourself

Add a time_units namespace with a to_minutes function that converts seconds to minutes as a double. Keep distance::to_meters too and call both.

### Check your result

distance::to_meters(250) returns 2.5; time_units::to_minutes(90) returns 1.5; zero converts to zero in both.

Change the values in your source and rebuild unless the task reads input.
Check each case separately. A successful build alone does not verify the result.

`<details>`
`<summary>`Hint — open if needed</summary>

Create a second namespace block and divide by 60.0.

</details>

## Before moving on

- [ ] I explained each new construct in the example.
- [ ] I predicted and ran the example.
- [ ] I made the small modification and observed the result.
- [ ] I completed the independent task and checked all listed cases.
- [ ] I can answer: Can two different namespaces each contain a function called convert?

[Previous lesson](../01-references/README.md) · [Chapter overview](../README.md) · [Next lesson](../03-separate-files/README.md)
