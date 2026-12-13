# 17 — Numerics

This is an optional compact challenge, preserved from the earlier course.
Complete the [guided lessons](../README.md) first. It is not required to advance.
The starter and test harness may use later syntax; revisit it after those
prerequisites are familiar. You can run the tests without studying their helpers.


Reading: *A Tour of C++, Third Edition*, Chapter 17, especially numerical algorithms and complex numbers.

Compute a numerical summary with a documented domain.

Implement `root_mean_square(values)` for finite double values with magnitude at most 1000 and at most 1000 elements. Throw std::invalid_argument for empty input. Return sqrt(sum of squares / count). Use a double accumulator and compare results with a tolerance.

## Practice

From the repository root:

```sh
bash course/run.sh --examples 17-numerics
bash course/run.sh --practice 17-numerics
```

Read [example.cpp](example.cpp), implement the TODOs, then inspect [tests.cpp](tests.cpp).

## Completion checklist

- [ ] Explain the example before changing the starter.
- [ ] Pass the tests without compiler warnings.
- [ ] Add a boundary test without weakening existing assertions.
- [ ] Review the implementation against the stated contract.
- [ ] Answer: Why is exact equality unsuitable for many floating-point calculations?

Extension: Add a fractional-value test and justify the tolerance. Explore a fixed-seed random input generator.

The provided tests are a checkpoint; the checklist also requires your own review.
