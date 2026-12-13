# 09 — Library Overview

This is an optional compact challenge, preserved from the earlier course.
Complete the [guided lessons](../README.md) first. It is not required to advance.
The starter and test harness may use later syntax; revisit it after those
prerequisites are familiar. You can run the tests without studying their helpers.


Reading: *A Tour of C++, Third Edition*, Chapter 9: standard-library components and organization.

Choose a standard-library vocabulary type for an absent result.

Implement `first_positive(values)` returning `std::optional<int>`. Return the first value strictly greater than zero in input order; return `std::nullopt` if none exists. Do not mutate the input.

## Practice

From the repository root:

```sh
bash course/run.sh --examples 09-library-overview
bash course/run.sh --practice 09-library-overview
```

Read [example.cpp](example.cpp), implement the TODOs, then inspect [tests.cpp](tests.cpp).

## Completion checklist

- [ ] Explain the example before changing the starter.
- [ ] Pass the tests without compiler warnings.
- [ ] Add a boundary test without weakening existing assertions.
- [ ] Review the implementation against the stated contract.
- [ ] Answer: Why is returning zero as a missing-value sentinel often ambiguous?

Extension: List the direct standard headers needed by your implementation, then test two equal positive values.

The provided tests are a checkpoint; the checklist also requires your own review.
