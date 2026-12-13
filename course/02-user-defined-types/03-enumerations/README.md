# 03 — Name a fixed set of choices

**Prerequisites:** the preceding lesson in this chapter. Book companion: *A Tour of C++, Third Edition*, Chapter 2.

## Understand one idea

An enumeration models a small set of named alternatives. An enum class helps you avoid unexplained numbers such as 0 for stopped and 1 for running.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <iostream>

enum class State { stopped, running };

int main() {
    State state = State::stopped;
    if (state == State::stopped) {
        std::cout << "Stopped\n";
    } else {
        std::cout << "Running\n";
    }
}
```

### Understand the new syntax

`enum class State` defines a type with two allowed named values. `State::stopped` qualifies the value with its type, just as std:: qualifies library names. Compare values with ==. Output a descriptive string yourself; cout does not automatically know the spelling of an enum value.

## Predict, then run

Write down what you expect before running. Trace which statement produces each
line, and note any operations that change an object or transfer control.

From the repository root:

```sh
bash course/lesson.sh 02-user-defined-types 03-enumerations example
```

Expected output:

```text
Stopped
```

Compare this with your prediction. If it differs, trace the example again before
moving on.

## Make a small modification

Open [exercise.cpp](exercise.cpp), which starts as a working copy of the example.
Initialize state with State::running and predict the other branch.

Save and rerun after each change:

```sh
bash course/lesson.sh 02-user-defined-types 03-enumerations exercise
```

## Try it yourself

Define enum class Light with red, amber, and green. Print Stop for red, Wait for amber, and Go for green.

### Check your result

Rebuild once for each initial value and check Stop, Wait, and Go respectively.

Change the values in your source and rebuild unless the task reads input.
Check each case separately. A successful build alone does not verify the result.

`<details>`
`<summary>`Hint — open if needed</summary>

Use an if / else if / else chain from chapter 1.

</details>

## Before moving on

- [ ] I explained each new construct in the example.
- [ ] I predicted and ran the example.
- [ ] I made the small modification and observed the result.
- [ ] I completed the independent task and checked all listed cases.
- [ ] I can answer: Why is Light::green easier to understand than an undocumented integer?

[Previous lesson](../02-collections/README.md) · [Chapter overview](../README.md)
