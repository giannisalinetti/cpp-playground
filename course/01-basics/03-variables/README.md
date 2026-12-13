# 3. Variables and basic types

**Goal:** Store named values and print them.

Prerequisites: complete the previous lesson first. Book reference: *A Tour of C++, Third Edition*, §1.4 Types, Variables, and Arithmetic. Use the book as a companion; this lesson supplies the steps needed here.

## Understand

A variable is a named place to store a value. Its type describes the kind of value it holds. Here, `int` stores a whole number and `std::string` stores text. Giving a variable its first value is called initialization. We initialize variables when we create them.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <iostream>
#include <string>

int main() {
    std::string name = "Ada";
    int age = 20;
    std::cout << name << " is " << age << " years old\n";
}
```

- `#include <string>` makes `std::string` available.
- `std::string name = "Ada";` declares a text variable named `name` with initial value `Ada`.
- `int age = 20;` declares a whole-number variable. Numeric literals do not use quotes.
- `<<` can be repeated to print several pieces in order. Output converts `age` to readable digits.
- `name` without quotes uses the variable's value. `"name"` would print those four letters.

## Predict, then run

Will the output contain `name` or `Ada`?

From the repository root, run:

```sh
bash course/01-basics/run.sh 03-variables example
```

Expected example output:

```text
Ada is 20 years old
```

## Modify

Open [exercise.cpp](exercise.cpp), which starts as a copy of the example.
Change the initialized name and age and predict the new output.

Build and run your exercise after each change:

```sh
bash course/01-basics/run.sh 03-variables exercise
```

## Try it yourself

Use `name` and `age` to print two lines: `Name: Ada` and `Age: 20`. Then change only the initial values to `Lin` and `31`; the output should update automatically.

### Check your work

| Initial values | Expected output |
| --- | --- |
| `Ada`, `20` | `Name: Ada`, then `Age: 20` on a new line |
| `Lin`, `31` | `Name: Lin`, then `Age: 31` on a new line |

<details>
<summary>Hint — open only if needed</summary>

Keep the labels inside quotes and the variable names outside them.

</details>

Common stumbling block: Write `age`, not `"age"`, when you want its value. C++ names are case-sensitive: `Age` and `age` are different.

## Before moving on

- [ ] I predicted the example's output and checked it.
- [ ] I made the small modification and ran it.
- [ ] My own exercise matches the listed checks.
- [ ] I can answer: What information does a declaration give the compiler?

[Previous lesson](../02-printing/README.md) · [Chapter overview](../README.md) · [Next lesson](../04-arithmetic/README.md)
