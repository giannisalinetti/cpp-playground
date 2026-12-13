# 01 — Keep related values together

**Prerequisites:** the preceding chapter. Book companion: *A Tour of C++, Third Edition*, Chapter 2.

## Understand one idea

A struct defines a new type made from named members. Use it when several values describe one thing. A rectangle's width and height belong together; a Rectangle stores both.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <iostream>

struct Rectangle {
    double width;
    double height;
};

int main() {
    Rectangle card{3.0, 4.0};
    std::cout << card.width * card.height << "\n";
}
```

### Understand the new syntax

`struct Rectangle` introduces a type, not an individual rectangle. The braces list its two double members; the semicolon after the closing brace is required. `Rectangle card{3.0, 4.0}` creates an object and initializes members in declaration order. The dot in `card.width` accesses a member. This is the same multiplication you used in chapter 1.

## Predict, then run

Write down what you expect before running. Trace which statement produces each
line, and note any operations that change an object or transfer control.

From the repository root:

```sh
bash course/lesson.sh 02-user-defined-types 01-records example
```

Expected output:

```text
12
```

Compare this with your prediction. If it differs, trace the example again before
moving on.

## Make a small modification

Open [exercise.cpp](exercise.cpp), which starts as a working copy of the example.
Change the width to 2.5 and the height to 2.0; predict 5.

Save and rerun after each change:

```sh
bash course/lesson.sh 02-user-defined-types 01-records exercise
```

## Try it yourself

Define a Book record with a std::string title and an int pages. Create a book and print its title and page count on separate lines. Include `<string>` as in chapter 1.

### Check your result

For title `Tour` and pages 320, print `Tour` then `320`. Change the page count to 100 and confirm only the second line changes.

Change the values in your source and rebuild unless the task reads input.
Check each case separately. A successful build alone does not verify the result.

`<details>`
`<summary>`Hint — open if needed</summary>

Replace the member declarations and use book.title and book.pages.

</details>

## Before moving on

- [ ] I explained each new construct in the example.
- [ ] I predicted and ran the example.
- [ ] I made the small modification and observed the result.
- [ ] I completed the independent task and checked all listed cases.
- [ ] I can answer: What is the difference between the type Rectangle and the object card?

[Previous chapter](../../01-basics/README.md) · [Chapter overview](../README.md) · [Next lesson](../02-collections/README.md)
