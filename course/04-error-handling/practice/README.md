# 04 — Error Handling

This is an optional compact challenge, preserved from the earlier course.
Complete the [guided lessons](../README.md) first. It is not required to advance.
The starter and test harness may use later syntax; revisit it after those
prerequisites are familiar. You can run the tests without studying their helpers.


Reading: *A Tour of C++, Third Edition*, Chapter 4, especially exceptions and invariants.

Make failure part of a function's contract.

Implement `checked_mean(values)`. Throw `std::invalid_argument` for an empty vector or any non-finite value. Otherwise return the arithmetic mean. Assume the sum of valid inputs fits in a double. Validate input before relying on the result.

## Practice

From the repository root:

```sh
bash course/run.sh --examples 04-error-handling
bash course/run.sh --practice 04-error-handling
```

Read [example.cpp](example.cpp), implement the TODOs, then inspect [tests.cpp](tests.cpp).

## Completion checklist

- [ ] Explain the example before changing the starter.
- [ ] Pass the tests without compiler warnings.
- [ ] Add a boundary test without weakening existing assertions.
- [ ] Review the implementation against the stated contract.
- [ ] Answer: When is an exception more appropriate than an assertion?

Extension: Add a test for negative infinity and explain why checking only for NaN is insufficient.

The provided tests are a checkpoint; the checklist also requires your own review.
