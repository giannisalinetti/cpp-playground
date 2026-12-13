# 02 — Parse a complete small record

**Prerequisites:** the preceding lesson in this chapter. Book companion: *A Tour of C++, Third Edition*, Chapter 11.

## Understand one idea

A string stream lets you apply the same extraction operations to text already in memory. After reading expected fields, check for an extra field so malformed trailing text is not silently ignored.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <iostream>
#include <sstream>
#include <string>

int main() {
    std::istringstream input("alpha 12");
    std::string name;
    int value = 0;
    std::string extra;
    if ((input >> name >> value) && !(input >> extra)) {
        std::cout << name << ": " << value << "\n";
    } else {
        std::cout << "Invalid record\n";
    }
}
```

### Understand the new syntax

`<sstream>` provides istringstream, an input stream backed by a string. && requires both parts and skips the right side if the left fails. ! reverses the truth of a condition. After the two required fields, attempting to read extra must fail. For this fixed string stream, this rejects surplus tokens and suffixes such as 12x.

## Predict, then run

Write down what you expect before running. Trace which statement produces each
line, and note any operations that change an object or transfer control.

From the repository root:

```sh
bash course/lesson.sh 11-input-output 02-string-streams example
```

Expected output:

```text
alpha: 12
```

Compare this with your prediction. If it differs, trace the example again before
moving on.

## Make a small modification

Open [exercise.cpp](exercise.cpp), which starts as a working copy of the example.
Change the source text to alpha 12 extra; expect Invalid record.

Save and rerun after each change:

```sh
bash course/lesson.sh 11-input-output 02-string-streams exercise
```

## Try it yourself

Read a full line with std::getline(std::cin, line), create an istringstream from it, and apply this two-field validation.

### Check your result

alpha 12 and beta -3 are valid; alpha, alpha x, alpha 12x, and alpha 12 extra are invalid.

Change the values in your source and rebuild unless the task reads input.
Check each case separately. A successful build alone does not verify the result.

`<details>`
`<summary>`Hint — open if needed</summary>

Include `<string>`, declare std::string line, then call getline before constructing the string stream.

</details>

## Before moving on

- [ ] I explained each new construct in the example.
- [ ] I predicted and ran the example.
- [ ] I made the small modification and observed the result.
- [ ] I completed the independent task and checked all listed cases.
- [ ] I can answer: Why is a successful first numeric extraction not enough to validate an entire record?

[Previous lesson](../01-input-state/README.md) · [Chapter overview](../README.md) · [Next lesson](../03-formatting/README.md)
