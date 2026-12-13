# 02 — Make representation assumptions explicit

**Prerequisites:** the preceding lesson in this chapter. Book companion: *A Tour of C++, Third Edition*, Chapter 19.

## Understand one idea

Portable code avoids assuming every machine stores integers in the same byte order. Decode external bytes by their specified order rather than treating their address as an integer object.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <array>
#include <climits>
#include <iostream>

static_assert(CHAR_BIT == 8, "This example needs 8-bit bytes");

int main() {
    std::array<unsigned char, 2> bytes{0x12, 0x34};
    unsigned int value = (static_cast<unsigned int>(bytes[0]) << 8)
                       | static_cast<unsigned int>(bytes[1]);
    std::cout << value << "\n";
}
```

### Understand the new syntax

`array<T,N>` is a fixed-size collection. unsigned char holds a byte without signed-character interpretation. 0x introduces a hexadecimal literal. `static_cast<unsigned int>` explicitly converts each byte before arithmetic. In this expression << is a left bit shift, not stream output, and | combines bits. CHAR_BIT from `<climits>` gives bits per byte; the assertion documents the required representation.

## Predict, then run

Write down what you expect before running. Trace which statement produces each
line, and note any operations that change an object or transfer control.

From the repository root:

```sh
bash course/lesson.sh 19-history-and-compatibility 02-byte-assumptions example
```

Expected output:

```text
4660
```

Compare this with your prediction. If it differs, trace the example again before
moving on.

## Make a small modification

Open [exercise.cpp](exercise.cpp), which starts as a working copy of the example.
Use {0x00,0x01}; expect 1.

Save and rerun after each change:

```sh
bash course/lesson.sh 19-history-and-compatibility 02-byte-assumptions exercise
```

## Try it yourself

Put the decoding operation in a function taking a const reference to the two-byte array, and try the listed byte pairs.

### Check your result

{0,0} gives 0; {0x12,0x34} gives 4660; {0xff,0xff} gives 65535.

Change the values in your source and rebuild unless the task reads input.
Check each case separately. A successful build alone does not verify the result.

`<details>`
`<summary>`Hint — open if needed</summary>

Return the unsigned expression unchanged from your function.

</details>

## Before moving on

- [ ] I explained each new construct in the example.
- [ ] I predicted and ran the example.
- [ ] I made the small modification and observed the result.
- [ ] I completed the independent task and checked all listed cases.
- [ ] I can answer: Why does this calculation not depend on the host machine's byte order?

[Previous lesson](../01-language-versions/README.md) · [Chapter overview](../README.md) · [Next lesson](../03-c-style-interfaces/README.md)
