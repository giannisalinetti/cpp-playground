# 03 — Name a small anonymous function

**Prerequisites:** the preceding lesson in this chapter. Book companion: *A Tour of C++, Third Edition*, Chapter 7.

## Understand one idea

A lambda expression creates a callable object: a value you can invoke like a function. auto asks the compiler to infer a variable's type from its initializer, which is useful for a lambda's unnamed type.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <iostream>

int main() {
    auto positive = [](int value) { return value > 0; };
    std::cout << positive(3) << "\n";
    std::cout << positive(-1) << "\n";
}
```

### Understand the new syntax

The empty [] is a capture list: this lambda uses no outside local variables. Its parameter list and body look like an ordinary function's. The return type is inferred as bool. auto gives positive the exact callable type; it does not mean the variable can change type later. cout prints bool as 1 or 0 by default.

## Predict, then run

Write down what you expect before running. Trace which statement produces each
line, and note any operations that change an object or transfer control.

From the repository root:

```sh
bash course/lesson.sh 07-templates 03-callable-values example
```

Expected output:

```text
1
0
```

Compare this with your prediction. If it differs, trace the example again before
moving on.

## Make a small modification

Open [exercise.cpp](exercise.cpp), which starts as a working copy of the example.
Call positive(0); expect 0.

Save and rerun after each change:

```sh
bash course/lesson.sh 07-templates 03-callable-values exercise
```

## Try it yourself

Create an int threshold and a lambda `[threshold](int value)` that returns whether value is at least threshold. The capture copies threshold into the callable.

### Check your result

With threshold 3, arguments 2,3,4 produce 0,1,1. Changing the original threshold after lambda creation does not change its captured copy.

Change the values in your source and rebuild unless the task reads input.
Check each case separately. A successful build alone does not verify the result.

`<details>`
`<summary>`Hint — open if needed</summary>

Put threshold between the square brackets and use >= in the body.

</details>

## Before moving on

- [ ] I explained each new construct in the example.
- [ ] I predicted and ran the example.
- [ ] I made the small modification and observed the result.
- [ ] I completed the independent task and checked all listed cases.
- [ ] I can answer: How does capturing a value differ from receiving it as a parameter?

[Previous lesson](../02-class-templates/README.md) · [Chapter overview](../README.md)
