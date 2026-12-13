# 03 — Use different types through one interface

**Prerequisites:** the preceding lesson in this chapter. Book companion: *A Tour of C++, Third Edition*, Chapter 5.

## Understand one idea

Sometimes different types support the same operation in different ways. An abstract base class describes that operation; a caller can use a reference to the interface without knowing the concrete type.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <iostream>

class Shape {
public:
    virtual double area() const = 0;
    virtual ~Shape() = default;
};
class Square : public Shape {
public:
    explicit Square(double side) : side_(side) {}
    double area() const override { return side_ * side_; }
private:
    double side_;
};
void print_area(const Shape& shape) {
    std::cout << shape.area() << "\n";
}
int main() {
    Square square(3.0);
    print_area(square);
}
```

### Understand the new syntax

`: public Shape` declares that Square implements the Shape interface. virtual lets a call through a base reference select the concrete implementation. `= 0` makes area a required operation, so Shape itself cannot be instantiated. override asks the compiler to verify the match. `~Shape` is a destructor, run during cleanup; making the base destructor virtual supports correct cleanup through the interface. `= default` requests the normal generated behavior. The objects here live in main; there is no dynamic allocation.

## Predict, then run

Write down what you expect before running. Trace which statement produces each
line, and note any operations that change an object or transfer control.

From the repository root:

```sh
bash course/lesson.sh 05-classes 03-shared-interface example
```

Expected output:

```text
9
```

Compare this with your prediction. If it differs, trace the example again before
moving on.

## Make a small modification

Open [exercise.cpp](exercise.cpp), which starts as a working copy of the example.
Change the side to 4; expect 16.

Save and rerun after each change:

```sh
bash course/lesson.sh 05-classes 03-shared-interface exercise
```

## Try it yourself

Add a Rectangle class implementing Shape with width and height members. Pass a Rectangle(3,4) to print_area as well as the Square.

### Check your result

A side-3 Square prints 9; a 3-by-4 Rectangle prints 12 through the same print_area function.

Change the values in your source and rebuild unless the task reads input.
Check each case separately. A successful build alone does not verify the result.

`<details>`
`<summary>`Hint — open if needed</summary>

Follow Square's constructor and override, changing only the members and calculation.

</details>

## Before moving on

- [ ] I explained each new construct in the example.
- [ ] I predicted and ran the example.
- [ ] I made the small modification and observed the result.
- [ ] I completed the independent task and checked all listed cases.
- [ ] I can answer: Which part of print_area depends on whether the object is a Square or Rectangle?

[Previous lesson](../02-construction/README.md) · [Chapter overview](../README.md)
