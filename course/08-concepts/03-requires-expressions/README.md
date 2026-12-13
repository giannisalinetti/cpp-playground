# 03 — Describe an operation a type must support

**Prerequisites:** the preceding lesson in this chapter. Book companion: *A Tour of C++, Third Edition*, Chapter 8.

## Understand one idea

A requires-expression asks whether a small piece of code would be valid for a type. It checks the expression's shape without executing the operation.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <iostream>

template <typename T>
concept Addable = requires(T value) { value + value; };

template <Addable T>
auto doubled(T value) {
    return value + value;
}

int main() {
    std::cout << doubled(3) << "\n";
}
```

### Understand the new syntax

The T value inside requires is a placeholder used to check the expression, not a runtime object. This simple requirement checks that addition is valid; it does not promise a specific result type or mathematical meaning. auto as a function return type asks the compiler to infer the type of the returned expression.

## Predict, then run

Write down what you expect before running. Trace which statement produces each
line, and note any operations that change an object or transfer control.

From the repository root:

```sh
bash course/lesson.sh 08-concepts 03-requires-expressions example
```

Expected output:

```text
6
```

Compare this with your prediction. If it differs, trace the example again before
moving on.

## Make a small modification

Open [exercise.cpp](exercise.cpp), which starts as a working copy of the example.
Include `<string>` and try doubled(std::string("ha")); expect haha.

Save and rerun after each change:

```sh
bash course/lesson.sh 08-concepts 03-requires-expressions exercise
```

## Try it yourself

Add an empty struct Token and a static_assert(!`Addable<Token>`) outside main. Also assert that `Addable<int>` is true.

### Check your result

The program still prints 6. Removing ! from the Token check should cause a compilation error; restore it afterward.

Change the values in your source and rebuild unless the task reads input.
Check each case separately. A successful build alone does not verify the result.

`<details>`
`<summary>`Hint — open if needed</summary>

static_assert checks a compile-time expression and needs no runtime test call.

</details>

## Before moving on

- [ ] I explained each new construct in the example.
- [ ] I predicted and ran the example.
- [ ] I made the small modification and observed the result.
- [ ] I completed the independent task and checked all listed cases.
- [ ] I can answer: Why does merely supporting + not prove the operation is numerically meaningful?

[Previous lesson](../02-named-requirements/README.md) · [Chapter overview](../README.md)
