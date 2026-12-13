# 03 — Modularity

This is an optional compact challenge, preserved from the earlier course.
Complete the [guided lessons](../README.md) first. It is not required to advance.
The starter and test harness may use later syntax; revisit it after those
prerequisites are familiar. You can run the tests without studying their helpers.


Reading: *A Tour of C++, Third Edition*, Chapter 3, especially §3.2 Separate Compilation and §3.3 Namespaces.

Separate an interface from its implementation and use a namespace to avoid name collisions.

Implement `readings::scale(values, factor)` in `exercise.cpp`. Return a new vector with each value multiplied by the factor; preserve order and leave the input unchanged. Empty input returns an empty vector. Assume finite inputs and representable products. The runner links both source files.

## Practice

From the repository root:

```sh
bash course/run.sh --examples 03-modularity
bash course/run.sh --practice 03-modularity
```

Read [example.cpp](example.cpp), implement the TODOs, then inspect [tests.cpp](tests.cpp).

## Completion checklist

- [ ] Explain the example before changing the starter.
- [ ] Pass the tests without compiler warnings.
- [ ] Add a boundary test without weakening existing assertions.
- [ ] Review the implementation against the stated contract.
- [ ] Answer: What does the compiler need from a header, and what does the linker resolve?

Extension: Test a negative scaling factor. As an optional C++20 exploration, rewrite this interface as a named module; module build commands depend on your compiler and are outside the default runner.

The provided tests are a checkpoint; the checklist also requires your own review.
