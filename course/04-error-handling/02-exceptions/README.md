# 02 — Report a calculation that cannot finish

**Prerequisites:** the preceding lesson in this chapter. Book companion: *A Tour of C++, Third Edition*, Chapter 4.

## Understand one idea

An exception reports that a function cannot deliver its promised result. Throwing transfers control to a matching catch handler. Use a clear error message rather than returning a plausible but incorrect number.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <iostream>
#include <stdexcept>

double half_length(double length) {
    if (length < 0.0) throw std::invalid_argument("negative length");
    return length / 2.0;
}

int main() {
    try {
        std::cout << half_length(-2.0) << "\n";
    } catch (const std::invalid_argument& error) {
        std::cout << error.what() << "\n";
    }
}
```

### Understand the new syntax

`<stdexcept>` supplies standard exception types. `throw std::invalid_argument(...)` creates and throws an error object; that call does not reach return. A try block identifies code whose exception you want to handle. catch takes a const reference to the error, and what() provides its message. A valid input simply returns normally without entering catch.

## Predict, then run

Write down what you expect before running. Trace which statement produces each
line, and note any operations that change an object or transfer control.

From the repository root:

```sh
bash course/lesson.sh 04-error-handling 02-exceptions example
```

Expected output:

```text
negative length
```

Compare this with your prediction. If it differs, trace the example again before
moving on.

## Make a small modification

Open [exercise.cpp](exercise.cpp), which starts as a working copy of the example.
Call half_length(8.0); expect 4 and no error message.

Save and rerun after each change:

```sh
bash course/lesson.sh 04-error-handling 02-exceptions exercise
```

## Try it yourself

Write checked_area(width, height) that throws std::invalid_argument if either dimension is negative and otherwise returns their product. Use || to mean either condition is true.

### Check your result

(3,4) returns 12; (0,4) returns 0; (-1,4) and (3,-1) reach your catch handler.

Change the values in your source and rebuild unless the task reads input.
Check each case separately. A successful build alone does not verify the result.

`<details>`
`<summary>`Hint — open if needed</summary>

Check both arguments before multiplying and reuse the try/catch structure.

</details>

## Before moving on

- [ ] I explained each new construct in the example.
- [ ] I predicted and ran the example.
- [ ] I made the small modification and observed the result.
- [ ] I completed the independent task and checked all listed cases.
- [ ] I can answer: How does the caller distinguish a valid result of zero from a failed calculation?

[Previous lesson](../01-check-input/README.md) · [Chapter overview](../README.md) · [Next lesson](../03-assertions/README.md)
