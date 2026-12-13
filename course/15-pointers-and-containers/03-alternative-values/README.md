# 03 — Store one of several value types

**Prerequisites:** the preceding lesson in this chapter. Book companion: *A Tour of C++, Third Edition*, Chapter 15.

## Understand one idea

A variant owns one value from a fixed set of alternative types. It is useful when a result can be represented in different ways and the active type matters.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <iostream>
#include <string>
#include <variant>

int main() {
    std::variant<int, std::string> result = 42;
    std::visit([](const auto& value) { std::cout << value << "\n"; }, result);
    result = std::string("Unavailable");
    std::visit([](const auto& value) { std::cout << value << "\n"; }, result);
}
```

### Understand the new syntax

`<variant>` supplies variant and visit. The variant holds either int or string, not both simultaneously. std::visit invokes the callable for the active alternative. A lambda parameter declared const auto& makes this a generic lambda that can accept either type without copying; the body must work for both. Here both types can be printed.

## Predict, then run

Write down what you expect before running. Trace which statement produces each
line, and note any operations that change an object or transfer control.

From the repository root:

```sh
bash course/lesson.sh 15-pointers-and-containers 03-alternative-values example
```

Expected output:

```text
42
Unavailable
```

Compare this with your prediction. If it differs, trace the example again before
moving on.

## Make a small modification

Open [exercise.cpp](exercise.cpp), which starts as a working copy of the example.
Change the stored integer and message and observe both branches through visit.

Save and rerun after each change:

```sh
bash course/lesson.sh 15-pointers-and-containers 03-alternative-values exercise
```

## Try it yourself

Use `variant<double,string>` for a measurement or an error message. Print each state with a single reusable printing lambda.

### Check your result

A stored 2.5 prints 2.5; a stored string Missing prints Missing.

Change the values in your source and rebuild unless the task reads input.
Check each case separately. A successful build alone does not verify the result.

`<details>`
`<summary>`Hint — open if needed</summary>

Assign the lambda to an auto variable and pass that variable to visit twice.

</details>

## Before moving on

- [ ] I explained each new construct in the example.
- [ ] I predicted and ran the example.
- [ ] I made the small modification and observed the result.
- [ ] I completed the independent task and checked all listed cases.
- [ ] I can answer: How does a variant differ from an `optional<double>`?

[Previous lesson](../02-exclusive-ownership/README.md) · [Chapter overview](../README.md)
