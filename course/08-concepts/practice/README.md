# 08 — Concepts and Generic Programming

This is an optional compact challenge, preserved from the earlier course.
Complete the [guided lessons](../README.md) first. It is not required to advance.
The starter and test harness may use later syntax; revisit it after those
prerequisites are familiar. You can run the tests without studying their helpers.


Reading: *A Tour of C++, Third Edition*, Chapter 8, especially concepts and generic programming.

Express a template's requirements at compile time.

Implement `sum_integral` for a vector of integral elements, excluding bool, returning `long long`. Preserve the provided `ReadingInteger` concept and constraint. Assume every value and the total fit in long long. Empty input returns zero. The tests also verify that double and bool are rejected by the interface.

## Practice

From the repository root:

```sh
bash course/run.sh --examples 08-concepts
bash course/run.sh --practice 08-concepts
```

Read [example.cpp](example.cpp), implement the TODOs, then inspect [tests.cpp](tests.cpp).

## Completion checklist

- [ ] Explain the example before changing the starter.
- [ ] Pass the tests without compiler warnings.
- [ ] Add a boundary test without weakening existing assertions.
- [ ] Review the implementation against the stated contract.
- [ ] Answer: How does a constraint differ from a runtime check?

Extension: Write another concept-constrained function and an interface test that rejects an unsuitable type.

The provided tests are a checkpoint; the checklist also requires your own review.
