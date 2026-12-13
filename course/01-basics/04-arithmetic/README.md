# 4. Arithmetic and expressions

**Goal:** Calculate with whole and fractional numbers.

Prerequisites: complete the previous lesson first. Book reference: *A Tour of C++, Third Edition*, §1.4 Types, Variables, and Arithmetic. Use the book as a companion; this lesson supplies the steps needed here.

## Understand

An expression computes a value. The operators `+`, `-`, `*`, and `/` mean addition, subtraction, multiplication, and division. A `double` stores numbers that can have a fractional part. Multiplication and division happen before addition and subtraction; parentheses let you specify a different grouping.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <iostream>

int main() {
    double width = 3.0;
    double height = 4.0;
    double area = width * height;
    std::cout << "Area: " << area << "\n";
}
```

- `double width = 3.0;` initializes a variable that can also hold values such as `2.5`.
- `width * height` multiplies the current values; the result initializes `area`.
- `=` assigns or initializes a value; it does not ask whether two values are equal.
- Default output can print a double such as `12.0` as `12`. That is still the same numeric result.

## Predict, then run

What is the area? What would it be if width were `2.5`?

From the repository root, run:

```sh
bash course/01-basics/run.sh 04-arithmetic example
```

Expected example output:

```text
Area: 12
```

## Modify

Open [exercise.cpp](exercise.cpp), which starts as a copy of the example.
Change width to `2.5` and height to `2.0`, then check for area `5`.

Build and run your exercise after each change:

```sh
bash course/01-basics/run.sh 04-arithmetic exercise
```

## Try it yourself

Calculate and print both the area and perimeter of a rectangle. The perimeter formula is `2 * (width + height)`. Keep both calculations in named variables.

### Check your work

| Width | Height | Area | Perimeter |
| --- | --- | --- | --- |
| 3 | 4 | 12 | 14 |
| 2.5 | 2 | 5 | 9 |
| 0 | 4 | 0 | 8 |

Change the initialized values and rebuild for each row.

<details>
<summary>Hint — open only if needed</summary>

Add a `double perimeter = ...;` declaration and another output statement.

</details>

Common stumbling block: `5 / 2` performs integer division and produces `2`. `5.0 / 2.0` produces `2.5`. Choose the types to match the calculation.

## Before moving on

- [ ] I predicted the example's output and checked it.
- [ ] I made the small modification and ran it.
- [ ] My own exercise matches the listed checks.
- [ ] I can answer: Why does the perimeter formula need parentheses?

[Previous lesson](../03-variables/README.md) · [Chapter overview](../README.md) · [Next lesson](../05-input/README.md)
