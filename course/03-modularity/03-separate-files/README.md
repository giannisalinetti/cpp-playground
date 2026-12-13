# 03 — Separate a declaration from its definition

**Prerequisites:** the preceding lesson in this chapter. Book companion: *A Tour of C++, Third Edition*, Chapter 3.

## Understand one idea

A declaration tells the compiler how to call a function. A definition supplies its body. Put shared declarations in a header and compile the implementation together with the caller.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <iostream>
#include "support.hpp"

int main() {
    std::cout << geometry::area(3.0, 4.0) << "\n";
}
```

This example also uses two shared files:

[support.hpp](support.hpp):

```cpp
#ifndef COURSE_GEOMETRY_HPP
#define COURSE_GEOMETRY_HPP
namespace geometry {
    double area(double width, double height);
}
#endif
```

[support.cpp](support.cpp):

```cpp
#include "support.hpp"

double geometry::area(double width, double height) {
    return width * height;
}
```

Both the example and exercise link this support implementation. Extend its
interface without removing the existing area function so both programs still build.

### Understand the new syntax

`#include "support.hpp"` reads a local header; quotes distinguish it from standard-library headers such as `<iostream>`. The header declares geometry::area, including parameter and return types. support.cpp defines the function. The helper compiles the chosen main file and support.cpp together; compiling only main would leave the definition missing at link time. The header guard prevents repeated declarations from being included more than once in a translation unit.

## Predict, then run

Write down what you expect before running. Trace which statement produces each
line, and note any operations that change an object or transfer control.

From the repository root:

```sh
bash course/lesson.sh 03-modularity 03-separate-files example
```

Expected output:

```text
12
```

Compare this with your prediction. If it differs, trace the example again before
moving on.

## Make a small modification

Open [exercise.cpp](exercise.cpp), which starts as a working copy of the example.
Change only the arguments in exercise.cpp to 2.5 and 2.0; expect 5.

Save and rerun after each change:

```sh
bash course/lesson.sh 03-modularity 03-separate-files exercise
```

## Try it yourself

Add geometry::perimeter: declare it in support.hpp, define it in support.cpp, and call it from exercise.cpp.

### Check your result

For width 3 and height 4, area is 12 and perimeter is 14. For 0 and 4, they are 0 and 8.

Change the values in your source and rebuild unless the task reads input.
Check each case separately. A successful build alone does not verify the result.

`<details>`
`<summary>`Hint — open if needed</summary>

Match the declaration and definition exactly, including the namespace and parameter types.

</details>

## Before moving on

- [ ] I explained each new construct in the example.
- [ ] I predicted and ran the example.
- [ ] I made the small modification and observed the result.
- [ ] I completed the independent task and checked all listed cases.
- [ ] I can answer: Why can the compiler understand a call before it has seen the function body?

[Previous lesson](../02-namespaces/README.md) · [Chapter overview](../README.md)
