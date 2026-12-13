# 02 — Parameterize a small class

**Prerequisites:** the preceding lesson in this chapter. Book companion: *A Tour of C++, Third Edition*, Chapter 7.

## Understand one idea

A class template describes a family of types. Supplying a type argument chooses which family member you create, just as `vector<int>` and `vector<double>` are different types.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <iostream>

template <typename T>
class Box {
public:
    explicit Box(T value) : value_(value) {}
    T value() const { return value_; }
private:
    T value_;
};

int main() {
    Box<int> count(4);
    Box<double> length(2.5);
    std::cout << count.value() << "\n" << length.value() << "\n";
}
```

### Understand the new syntax

T can appear anywhere a type is needed in the class, including a member declaration. `Box<int>` stores an int and `Box<double>` stores a double. The constructor and accessor retain the class syntax you already learned. Template definitions normally live in headers so code using them can see the recipe.

## Predict, then run

Write down what you expect before running. Trace which statement produces each
line, and note any operations that change an object or transfer control.

From the repository root:

```sh
bash course/lesson.sh 07-templates 02-class-templates example
```

Expected output:

```text
4
2.5
```

Compare this with your prediction. If it differs, trace the example again before
moving on.

## Make a small modification

Open [exercise.cpp](exercise.cpp), which starts as a working copy of the example.
Change count's initial value to 7; length is unaffected.

Save and rerun after each change:

```sh
bash course/lesson.sh 07-templates 02-class-templates exercise
```

## Try it yourself

Add a set(T value) operation to Box and use it on both objects.

### Check your result

Setting the int box to 8 returns 8 through value(); setting the double box to 3.25 returns 3.25.

Change the values in your source and rebuild unless the task reads input.
Check each case separately. A successful build alone does not verify the result.

`<details>`
`<summary>`Hint — open if needed</summary>

Assign the incoming parameter to the private member.

</details>

## Before moving on

- [ ] I explained each new construct in the example.
- [ ] I predicted and ran the example.
- [ ] I made the small modification and observed the result.
- [ ] I completed the independent task and checked all listed cases.
- [ ] I can answer: Why are `Box<int>` and `Box<double>` distinct types?

[Previous lesson](../01-function-templates/README.md) · [Chapter overview](../README.md) · [Next lesson](../03-callable-values/README.md)
