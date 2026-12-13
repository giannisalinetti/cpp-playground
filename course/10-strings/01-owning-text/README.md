# 01 — Build and inspect a string

**Prerequisites:** the preceding chapter. Book companion: *A Tour of C++, Third Edition*, Chapter 10.

## Understand one idea

A std::string owns its characters. You can append text and inspect its length without managing a separate character buffer.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <iostream>
#include <string>

int main() {
    std::string greeting = "Hello";
    greeting += ", Ada";
    std::cout << greeting << "\n" << greeting.size() << "\n";
}
```

### Understand the new syntax

For strings, += appends rather than performing arithmetic. size() counts char elements; for the ASCII text in this lesson this equals the visible character count. Spaces and punctuation count too. A string can be empty, and an empty string has size zero.

## Predict, then run

Write down what you expect before running. Trace which statement produces each
line, and note any operations that change an object or transfer control.

From the repository root:

```sh
bash course/lesson.sh 10-strings 01-owning-text example
```

Expected output:

```text
Hello, Ada
10
```

Compare this with your prediction. If it differs, trace the example again before
moving on.

## Make a small modification

Open [exercise.cpp](exercise.cpp), which starts as a working copy of the example.
Change Ada to Lin; the total size remains 10.

Save and rerun after each change:

```sh
bash course/lesson.sh 10-strings 01-owning-text exercise
```

## Try it yourself

Create a name string and build `Welcome, ` followed by that name and an exclamation mark. Print the message and its size.

### Check your result

With Ada, the message is Welcome, Ada! and its size is 13. With an empty name, Welcome, ! has size 10.

Change the values in your source and rebuild unless the task reads input.
Check each case separately. A successful build alone does not verify the result.

`<details>`
`<summary>`Hint — open if needed</summary>

Start with a std::string prefix, then append the name and punctuation.

</details>

## Before moving on

- [ ] I explained each new construct in the example.
- [ ] I predicted and ran the example.
- [ ] I made the small modification and observed the result.
- [ ] I completed the independent task and checked all listed cases.
- [ ] I can answer: Does the terminating newline printed afterward belong to the greeting string?

[Previous chapter](../../09-library-overview/README.md) · [Chapter overview](../README.md) · [Next lesson](../02-text-views/README.md)
