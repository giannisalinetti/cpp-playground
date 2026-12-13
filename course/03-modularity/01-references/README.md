# 01 — Pass values without unnecessary copies

**Prerequisites:** the preceding chapter. Book companion: *A Tour of C++, Third Edition*, Chapter 3.

## Understand one idea

A parameter can receive a copy or refer to the caller's object. A reference is another name for an existing object. A const reference allows reading without copying or modifying that object through the reference.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <iostream>
#include <vector>

double total(const std::vector<double>& values) {
    double result = 0.0;
    for (double value : values) result += value;
    return result;
}

int main() {
    std::vector<double> readings{2.0, 3.0};
    std::cout << total(readings) << "\n";
}
```

### Understand the new syntax

`const std::vector<double>& values` binds a read-only reference to the caller's vector. The & here belongs to the type; it does not create a copy. `result += value` is shorthand for result = result + value. The function returns a double by value. The caller must keep the referenced object alive during the call.

## Predict, then run

Write down what you expect before running. Trace which statement produces each
line, and note any operations that change an object or transfer control.

From the repository root:

```sh
bash course/lesson.sh 03-modularity 01-references example
```

Expected output:

```text
5
```

Compare this with your prediction. If it differs, trace the example again before
moving on.

## Make a small modification

Open [exercise.cpp](exercise.cpp), which starts as a working copy of the example.
Add 4.0 to readings; expect 9.

Save and rerun after each change:

```sh
bash course/lesson.sh 03-modularity 01-references exercise
```

## Try it yourself

Write count_positive taking a const reference to a vector of doubles and returning an int count. Count values strictly greater than zero; do not change the vector.

### Check your result

For {-1, 0, 2, 3}, return 2. For {}, return 0. For {-2}, return 0.

Change the values in your source and rebuild unless the task reads input.
Check each case separately. A successful build alone does not verify the result.

`<details>`
`<summary>`Hint — open if needed</summary>

Use an int counter initialized to zero and an if inside the range loop.

</details>

## Before moving on

- [ ] I explained each new construct in the example.
- [ ] I predicted and ran the example.
- [ ] I made the small modification and observed the result.
- [ ] I completed the independent task and checked all listed cases.
- [ ] I can answer: What does const protect, and what does the reference avoid?

[Previous chapter](../../02-user-defined-types/README.md) · [Chapter overview](../README.md) · [Next lesson](../02-namespaces/README.md)
