# 9. Putting it together

**Goal:** Combine input, a function, a calculation, and output.

Prerequisites: complete the previous lesson first. Book reference: *A Tour of C++, Third Edition*, Review §1.2–§1.4 and §1.8. Use the book as a companion; this lesson supplies the steps needed here.

## Understand

A small project combines ideas you already know. First understand the complete centimeter example, then build a converter in the other direction. Plan the steps in plain language before editing: read a value, calculate a result, print the result.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <iostream>

double meters_to_centimeters(double meters) {
    return meters * 100.0;
}

int main() {
    double meters = 0.0;
    std::cin >> meters;
    std::cout << "Centimeters: " << meters_to_centimeters(meters) << "\n";
}
```

- The conversion factor is 100 centimeters per meter.
- The function performs only the multiplication.
- Main reads a value, passes it as an argument, and prints the returned value.
- No new language feature is needed here: identify the input, variable, call, return, and output from earlier lessons.

## Predict, then run

What should the program print for `1.5`?

From the repository root, run:

```sh
bash course/01-basics/run.sh 09-unit-converter example
```

When it waits for input, type `1.5` and press Enter. Expected example output:

```text
Centimeters: 150
```

## Modify

Open [exercise.cpp](exercise.cpp), which starts as a copy of the example.
Run the example with `0`, `2`, and `1.5` without editing it.

Build and run your exercise after each change:

```sh
bash course/01-basics/run.sh 09-unit-converter exercise
```

## Try it yourself

Write a `centimeters_to_meters` function and use it in the exercise. Read centimeters and print `Meters: ` followed by the result. Use double arithmetic. For this exercise accept nonnegative numeric input only; you may assume the user supplies it.

### Check your work

| Input in centimeters | Expected output |
| --- | --- |
| `0` | `Meters: 0` |
| `100` | `Meters: 1` |
| `250` | `Meters: 2.5` |
| `12.5` | `Meters: 0.125` |

<details>
<summary>Hint — open only if needed</summary>

To reverse multiplication by 100, divide by `100.0`.

</details>

Common stumbling block: Keep the function name, calculation, and output label consistent about the direction of conversion.

## Before moving on

- [ ] I predicted the example's output and checked it.
- [ ] I made the small modification and ran it.
- [ ] My own exercise matches the listed checks.
- [ ] I can answer: Can you explain every line of your program without referring to the example?

[Previous lesson](../08-functions/README.md) · [Chapter overview](../README.md)
