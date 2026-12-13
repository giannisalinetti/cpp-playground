# 8. Your own functions

**Goal:** Give a calculation a name and reuse it.

Prerequisites: complete the previous lesson first. Book reference: *A Tour of C++, Third Edition*, §1.3 Functions. Use the book as a companion; this lesson supplies the steps needed here.

## Understand

A function is a named piece of work. It can receive values as parameters and return a result to its caller. We already use `main` as the program's starting function. Now we write another function to calculate rectangle area.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <iostream>

double rectangle_area(double width, double height) {
    return width * height;
}

int main() {
    double area = rectangle_area(3.0, 4.0);
    std::cout << "Area: " << area << "\n";
}
```

- The first `double` says the function returns a double result.
- `rectangle_area` is its name. The two declarations in parentheses are parameters: local names for the incoming values.
- `return width * height;` computes a result and gives it back to the caller.
- `rectangle_area(3.0, 4.0)` calls the function. The supplied values are arguments, matched to parameters in order.
- The result initializes `area` in main; printing is a separate step.
- Define this function before main so the compiler knows about it when it reads the call.

## Predict, then run

Which function starts first? What value does the call return?

From the repository root, run:

```sh
bash course/01-basics/run.sh 08-functions example
```

Expected example output:

```text
Area: 12
```

## Modify

Open [exercise.cpp](exercise.cpp), which starts as a copy of the example.
Change the call to `rectangle_area(2.5, 2.0)` and predict the result.

Build and run your exercise after each change:

```sh
bash course/01-basics/run.sh 08-functions exercise
```

## Try it yourself

Add a `rectangle_perimeter` function receiving width and height and returning `2 * (width + height)`. Call both functions from main and print their results. Keep input/output out of the calculation functions.

### Check your work

| Arguments | Area result | Perimeter result |
| --- | --- | --- |
| `3.0, 4.0` | 12 | 14 |
| `2.5, 2.0` | 5 | 9 |
| `0.0, 4.0` | 0 | 8 |

Change the calls and rebuild for each row. These cases can later become automated function tests.

<details>
<summary>Hint — open only if needed</summary>

Use the area function as a structural example; change its name and returned expression.

</details>

Common stumbling block: Calling a function requires parentheses. Define your new function outside main, not inside its braces.

## Before moving on

- [ ] I predicted the example's output and checked it.
- [ ] I made the small modification and ran it.
- [ ] My own exercise matches the listed checks.
- [ ] I can answer: How is returning a number different from printing it?

[Previous lesson](../07-loops/README.md) · [Chapter overview](../README.md) · [Next lesson](../09-unit-converter/README.md)
