# 03 — Recognize a borrowed C-style string

**Prerequisites:** the preceding lesson in this chapter. Book companion: *A Tour of C++, Third Edition*, Chapter 19.

## Understand one idea

Older interfaces often accept a pointer to characters ending in a zero character. std::string can expose such a view for interoperability, while still retaining ownership of its storage.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <cstring>
#include <iostream>
#include <string>

int main() {
    const std::string name = "Ada";
    const char* text = name.c_str();
    std::cout << std::strlen(text) << "\n";
}
```

### Understand the new syntax

const char* is a pointer through which characters cannot be modified. c_str returns a pointer to the string's null-terminated storage; it does not transfer ownership. `<cstring>` supplies strlen, which counts characters until the first zero character. Keep the string alive and do not mutate it while relying on the pointer.

## Predict, then run

Write down what you expect before running. Trace which statement produces each
line, and note any operations that change an object or transfer control.

From the repository root:

```sh
bash course/lesson.sh 19-history-and-compatibility 03-c-style-interfaces example
```

Expected output:

```text
3
```

Compare this with your prediction. If it differs, trace the example again before
moving on.

## Make a small modification

Open [exercise.cpp](exercise.cpp), which starts as a working copy of the example.
Use an empty string; expect 0.

Save and rerun after each change:

```sh
bash course/lesson.sh 19-history-and-compatibility 03-c-style-interfaces exercise
```

## Try it yourself

Print both name.size() and strlen(name.c_str()) for ordinary ASCII names. Explain in a note why you must not delete the returned pointer.

### Check your result

Ada produces 3 and 3; an empty name produces 0 and 0. The std::string continues to own its characters.

Change the values in your source and rebuild unless the task reads input.
Check each case separately. A successful build alone does not verify the result.

`<details>`
`<summary>`Hint — open if needed</summary>

The pointer only observes storage managed by the string; it was not created by your own allocation.

</details>

## Before moving on

- [ ] I explained each new construct in the example.
- [ ] I predicted and ran the example.
- [ ] I made the small modification and observed the result.
- [ ] I completed the independent task and checked all listed cases.
- [ ] I can answer: Why can an embedded zero character make strlen disagree with a string's size?

[Previous lesson](../02-byte-assumptions/README.md) · [Chapter overview](../README.md)
