# 01 — Notice when reading fails

**Prerequisites:** the preceding chapter. Book companion: *A Tour of C++, Third Edition*, Chapter 11.

## Understand one idea

Input can fail when the text does not match the requested type or when input ends. Check the stream's state before using a newly requested value.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <iostream>

int main() {
    int count = 0;
    if (std::cin >> count) {
        std::cout << "Count: " << count << "\n";
    } else {
        std::cout << "Not an integer\n";
    }
}
```

### Understand the new syntax

An extraction expression returns the stream, which can be tested as a condition. It is true after a successful read and false after failure. This checks one integer extraction, not the validity of an entire line: a prefix such as 12x can extract 12 and leave x unread. Handling complete records is the next lesson.

## Predict, then run

Write down what you expect before running. Trace which statement produces each
line, and note any operations that change an object or transfer control.

From the repository root:

```sh
bash course/lesson.sh 11-input-output 01-input-state example
```

When the program waits, type `3` and press Enter.

Expected output:

```text
Count: 3
```

Compare this with your prediction. If it differs, trace the example again before
moving on.

## Make a small modification

Open [exercise.cpp](exercise.cpp), which starts as a working copy of the example.
Enter abc; expect Not an integer.

Save and rerun after each change:

```sh
bash course/lesson.sh 11-input-output 01-input-state exercise
```

## Try it yourself

Read a double temperature and print its value only if extraction succeeds; otherwise print Invalid temperature.

### Check your result

12.5 and -2 are accepted. The text warm reaches the error branch. An empty input stream also fails.

Change the values in your source and rebuild unless the task reads input.
Check each case separately. A successful build alone does not verify the result.

`<details>`
`<summary>`Hint — open if needed</summary>

Use the same conditional extraction with a double variable.

</details>

## Before moving on

- [ ] I explained each new construct in the example.
- [ ] I predicted and ran the example.
- [ ] I made the small modification and observed the result.
- [ ] I completed the independent task and checked all listed cases.
- [ ] I can answer: Why should a default initial value not be mistaken for successful input?

[Previous chapter](../../10-strings/README.md) · [Chapter overview](../README.md) · [Next lesson](../02-string-streams/README.md)
