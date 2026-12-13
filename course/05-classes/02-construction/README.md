# 02 — Start an object in a valid state

**Prerequisites:** the preceding lesson in this chapter. Book companion: *A Tour of C++, Third Edition*, Chapter 5.

## Understand one idea

A constructor runs when an object is created. It establishes the initial state, including any rule the object must always obey. Such a rule is called an invariant.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <iostream>
#include <stdexcept>

class Length {
public:
    explicit Length(double value) : value_(value) {
        if (value < 0.0) throw std::invalid_argument("negative length");
    }
    double value() const { return value_; }
private:
    double value_;
};

int main() {
    Length length(2.5);
    std::cout << length.value() << "\n";
}
```

### Understand the new syntax

The constructor has the class name and no return type. `: value_(value)` initializes the member before the body runs. explicit requires an intentional construction rather than silently converting a double into a Length. If construction throws, no usable Length is produced. Here every successfully constructed Length is nonnegative.

## Predict, then run

Write down what you expect before running. Trace which statement produces each
line, and note any operations that change an object or transfer control.

From the repository root:

```sh
bash course/lesson.sh 05-classes 02-construction example
```

Expected output:

```text
2.5
```

Compare this with your prediction. If it differs, trace the example again before
moving on.

## Make a small modification

Open [exercise.cpp](exercise.cpp), which starts as a working copy of the example.
Construct Length(0.0); expect 0.

Save and rerun after each change:

```sh
bash course/lesson.sh 05-classes 02-construction exercise
```

## Try it yourself

Add a set_value(double) member that rejects negative values before updating value_. Catch a rejected update in main and print the previous value afterward.

### Check your result

Starting at 2.5, setting 4 gives 4; attempting -1 throws and must leave the value at 4.

Change the values in your source and rebuild unless the task reads input.
Check each case separately. A successful build alone does not verify the result.

`<details>`
`<summary>`Hint — open if needed</summary>

Check the argument first, then assign the member. Use the exception pattern from chapter 4.

</details>

## Before moving on

- [ ] I explained each new construct in the example.
- [ ] I predicted and ran the example.
- [ ] I made the small modification and observed the result.
- [ ] I completed the independent task and checked all listed cases.
- [ ] I can answer: Why should validation happen before assigning the new value?

[Previous lesson](../01-interface/README.md) · [Chapter overview](../README.md) · [Next lesson](../03-shared-interface/README.md)
