# 01 — Protect data behind an interface

**Prerequisites:** the preceding chapter. Book companion: *A Tour of C++, Third Edition*, Chapter 5.

## Understand one idea

A class can keep its representation private and offer a small set of public operations. Callers use the operations rather than directly changing every member.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <iostream>

class Counter {
public:
    void increment() { ++value_; }
    int value() const { return value_; }
private:
    int value_ = 0;
};

int main() {
    Counter counter;
    counter.increment();
    std::cout << counter.value() << "\n";
}
```

### Understand the new syntax

public members are callable from main; private members are accessible inside the class. void means increment returns no value. value() is a member function; its trailing const promises not to modify the object through this call. The underscore in value_ is just a naming convention. The member starts at zero for every new Counter.

## Predict, then run

Write down what you expect before running. Trace which statement produces each
line, and note any operations that change an object or transfer control.

From the repository root:

```sh
bash course/lesson.sh 05-classes 01-interface example
```

Expected output:

```text
1
```

Compare this with your prediction. If it differs, trace the example again before
moving on.

## Make a small modification

Open [exercise.cpp](exercise.cpp), which starts as a working copy of the example.
Call increment twice; expect 2.

Save and rerun after each change:

```sh
bash course/lesson.sh 05-classes 01-interface exercise
```

## Try it yourself

Add a public reset() operation that sets the private count to zero. Increment twice, reset, and increment once more.

### Check your result

After two increments the count is 2; after reset it is 0; after one more increment it is 1.

Change the values in your source and rebuild unless the task reads input.
Check each case separately. A successful build alone does not verify the result.

`<details>`
`<summary>`Hint — open if needed</summary>

The reset body can assign value_ = 0.

</details>

## Before moving on

- [ ] I explained each new construct in the example.
- [ ] I predicted and ran the example.
- [ ] I made the small modification and observed the result.
- [ ] I completed the independent task and checked all listed cases.
- [ ] I can answer: Why can main call reset but not assign value_ directly?

[Previous chapter](../../04-error-handling/README.md) · [Chapter overview](../README.md) · [Next lesson](../02-construction/README.md)
