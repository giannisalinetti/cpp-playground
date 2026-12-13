# 02 — Use a numerical type with two components

**Prerequisites:** the preceding lesson in this chapter. Book companion: *A Tour of C++, Third Edition*, Chapter 17.

## Understand one idea

A complex number contains real and imaginary components. The standard complex type provides arithmetic and magnitude operations so you do not need to implement their rules manually.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <complex>
#include <iostream>

int main() {
    std::complex<double> value(3.0, 4.0);
    std::cout << value.real() << "\n" << value.imag() << "\n";
    std::cout << std::abs(value) << "\n";
}
```

### Understand the new syntax

`<complex>` supplies complex and its mathematical operations. The two constructor arguments are the real and imaginary parts. real() and imag() inspect them. std::abs on a complex value returns its magnitude, here sqrt(3*3 + 4*4) = 5. The return is a real double.

## Predict, then run

Write down what you expect before running. Trace which statement produces each
line, and note any operations that change an object or transfer control.

From the repository root:

```sh
bash course/lesson.sh 17-numerics 02-complex-values example
```

Expected output:

```text
3
4
5
```

Compare this with your prediction. If it differs, trace the example again before
moving on.

## Make a small modification

Open [exercise.cpp](exercise.cpp), which starts as a working copy of the example.
Use (0,2); expect magnitude 2.

Save and rerun after each change:

```sh
bash course/lesson.sh 17-numerics 02-complex-values exercise
```

## Try it yourself

Add two complex values (1,2) and (3,-2), then print the sum's real part, imaginary part, and magnitude.

### Check your result

The sum has real part 4, imaginary part 0, and magnitude 4. Adding (0,0) leaves a value unchanged.

Change the values in your source and rebuild unless the task reads input.
Check each case separately. A successful build alone does not verify the result.

`<details>`
`<summary>`Hint — open if needed</summary>

Use operator+ and reuse the inspection methods from the example.

</details>

## Before moving on

- [ ] I explained each new construct in the example.
- [ ] I predicted and ran the example.
- [ ] I made the small modification and observed the result.
- [ ] I completed the independent task and checked all listed cases.
- [ ] I can answer: Why is abs on a complex value different from just reading its real part?

[Previous lesson](../01-accumulation/README.md) · [Chapter overview](../README.md) · [Next lesson](../03-random-sampling/README.md)
