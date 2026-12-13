# 03 — Choose how a number is displayed

**Prerequisites:** the preceding lesson in this chapter. Book companion: *A Tour of C++, Third Edition*, Chapter 11.

## Understand one idea

Formatting changes the printed representation without changing the stored value. Choose an appropriate number of decimal places for the reader.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <iomanip>
#include <iostream>

int main() {
    double price = 3.5;
    std::cout << std::fixed << std::setprecision(2) << price << "\n";
}
```

### Understand the new syntax

`<iomanip>` supplies setprecision. std::fixed selects fixed-point notation, and setprecision(2) then selects two digits after the decimal point. These settings remain on the stream for later output until changed. The stored double is not rounded or converted into an exact currency type by printing it.

## Predict, then run

Write down what you expect before running. Trace which statement produces each
line, and note any operations that change an object or transfer control.

From the repository root:

```sh
bash course/lesson.sh 11-input-output 03-formatting example
```

Expected output:

```text
3.50
```

Compare this with your prediction. If it differs, trace the example again before
moving on.

## Make a small modification

Open [exercise.cpp](exercise.cpp), which starts as a working copy of the example.
Set precision to 1; expect 3.5.

Save and rerun after each change:

```sh
bash course/lesson.sh 11-input-output 03-formatting exercise
```

## Try it yourself

Print 2.0 and 2.125 using fixed formatting with three decimal places.

### Check your result

The lines should be 2.000 and 2.125. Switching precision to two gives 2.00 and a rounded representation of the second value.

Change the values in your source and rebuild unless the task reads input.
Check each case separately. A successful build alone does not verify the result.

`<details>`
`<summary>`Hint — open if needed</summary>

Apply the formatting once before printing both numbers.

</details>

## Before moving on

- [ ] I explained each new construct in the example.
- [ ] I predicted and ran the example.
- [ ] I made the small modification and observed the result.
- [ ] I completed the independent task and checked all listed cases.
- [ ] I can answer: Why is choosing display precision different from changing calculation accuracy?

[Previous lesson](../02-string-streams/README.md) · [Chapter overview](../README.md)
