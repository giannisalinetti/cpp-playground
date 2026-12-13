# 07 — Templates

This is an optional compact challenge, preserved from the earlier course.
Complete the [guided lessons](../README.md) first. It is not required to advance.
The starter and test harness may use later syntax; revisit it after those
prerequisites are familiar. You can run the tests without studying their helpers.


Reading: *A Tour of C++, Third Edition*, Chapter 7: parameterized types and operations.

Write one algorithm for multiple element types.

Implement `count_equal(values, target)` as a function template returning the number of elements equal to the target. Support integers, doubles, and strings using equality only. Empty input returns zero. Keep the definition in the header.

## Practice

From the repository root:

```sh
bash course/run.sh --examples 07-templates
bash course/run.sh --practice 07-templates
```

Read [example.cpp](example.cpp), implement the TODOs, then inspect [tests.cpp](tests.cpp).

## Completion checklist

- [ ] Explain the example before changing the starter.
- [ ] Pass the tests without compiler warnings.
- [ ] Add a boundary test without weakening existing assertions.
- [ ] Review the implementation against the stated contract.
- [ ] Answer: Why are template definitions normally visible in headers?

Extension: Add a test using a small user-defined type with an equality operator.

The provided tests are a checkpoint; the checklist also requires your own review.
