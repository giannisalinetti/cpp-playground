# 02 — Store a callable behind one signature

**Prerequisites:** the preceding lesson in this chapter. Book companion: *A Tour of C++, Third Edition*, Chapter 16.

## Understand one idea

std::function can hold different callable objects sharing a call signature. It is useful when the choice of callable can change while the variable's type stays the same.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <functional>
#include <iostream>

int main() {
    std::function<int(int)> operation = [](int value) { return value + 1; };
    std::cout << operation(3) << "\n";
    operation = [](int value) { return value * 2; };
    std::cout << operation(3) << "\n";
}
```

### Understand the new syntax

`<functional>` declares std::function. `int(int)` describes a callable returning int and accepting one int. Unlike a variable typed with auto from one lambda, this wrapper can later store another compatible lambda type. A default-constructed empty wrapper cannot be called successfully; initialize it or test it first. Wrapping can have costs, so use a plain lambda when you do not need this flexibility.

## Predict, then run

Write down what you expect before running. Trace which statement produces each
line, and note any operations that change an object or transfer control.

From the repository root:

```sh
bash course/lesson.sh 16-utilities 02-function-wrappers example
```

Expected output:

```text
4
6
```

Compare this with your prediction. If it differs, trace the example again before
moving on.

## Make a small modification

Open [exercise.cpp](exercise.cpp), which starts as a working copy of the example.
Change both calls to use 5; expect 6 and 10.

Save and rerun after each change:

```sh
bash course/lesson.sh 16-utilities 02-function-wrappers exercise
```

## Try it yourself

Store a callable returning the square of a small integer, then replace it with a callable returning its negation.

### Check your result

For 3, results are 9 then -3. For 0, both give 0.

Change the values in your source and rebuild unless the task reads input.
Check each case separately. A successful build alone does not verify the result.

`<details>`
`<summary>`Hint — open if needed</summary>

Keep the signature int(int) and replace only the lambda body.

</details>

## Before moving on

- [ ] I explained each new construct in the example.
- [ ] I predicted and ran the example.
- [ ] I made the small modification and observed the result.
- [ ] I completed the independent task and checked all listed cases.
- [ ] I can answer: What flexibility does this wrapper add compared with a single auto-typed lambda?

[Previous lesson](../01-duration-units/README.md) · [Chapter overview](../README.md) · [Next lesson](../03-structured-results/README.md)
