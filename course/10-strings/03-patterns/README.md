# 03 — Recognize a simple text pattern

**Prerequisites:** the preceding lesson in this chapter. Book companion: *A Tour of C++, Third Edition*, Chapter 10.

## Understand one idea

A regular expression describes a pattern of characters. Start with a small pattern and concrete examples; do not use a complex pattern before you can explain each part.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <iostream>
#include <regex>
#include <string>

int main() {
    const std::regex digits("[0-9]+");
    std::cout << std::regex_match(std::string("123"), digits) << "\n";
    std::cout << std::regex_match(std::string("12x"), digits) << "\n";
}
```

### Understand the new syntax

`<regex>` declares regex and regex_match. [0-9] matches one ASCII digit; + means one or more repetitions. regex_match requires the whole text to match. Construct the pattern once when reusing it. Matching a digit pattern does not prove the resulting number fits in an integer.

## Predict, then run

Write down what you expect before running. Trace which statement produces each
line, and note any operations that change an object or transfer control.

From the repository root:

```sh
bash course/lesson.sh 10-strings 03-patterns example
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
Try the empty string; + requires at least one digit, so expect 0.

Save and rerun after each change:

```sh
bash course/lesson.sh 10-strings 03-patterns exercise
```

## Try it yourself

Recognize identifiers formed by one or more lowercase ASCII letters using [a-z]+.

### Check your result

abc matches; Abc, abc1, and the empty string do not.

Change the values in your source and rebuild unless the task reads input.
Check each case separately. A successful build alone does not verify the result.

`<details>`
`<summary>`Hint — open if needed</summary>

Change the bracketed character range, leaving the repetition operator.

</details>

## Before moving on

- [ ] I explained each new construct in the example.
- [ ] I predicted and ran the example.
- [ ] I made the small modification and observed the result.
- [ ] I completed the independent task and checked all listed cases.
- [ ] I can answer: How does recognizing a numeric spelling differ from converting it to a valid numeric value?

[Previous lesson](../02-text-views/README.md) · [Chapter overview](../README.md)
