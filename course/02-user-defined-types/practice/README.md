# 02 — User-Defined Types

This is an optional compact challenge, preserved from the earlier course.
Complete the [guided lessons](../README.md) first. It is not required to advance.
The starter and test harness may use later syntax; revisit it after those
prerequisites are familiar. You can run the tests without studying their helpers.


Reading: *A Tour of C++, Third Edition*, Chapter 2, especially structures and classes.

Implement `summarize(readings)` returning a Summary with count, sum, and mean. Empty input returns {0, 0.0, 0.0}. Do not modify or copy the input vector. Assume finite values whose sum fits in double; use a range-based loop.

## Practice

From the repository root:

```sh
bash course/run.sh --examples 02-user-defined-types
bash course/run.sh --practice 02-user-defined-types
```

Read [example.cpp](example.cpp), implement the TODOs, then inspect [tests.cpp](tests.cpp).

## Completion checklist

- [ ] Explain the guided example.
- [ ] Pass all tests without warnings.
- [ ] Add a boundary test without weakening existing assertions.
- [ ] Review ownership and error behavior.
- [ ] Answer: Why does a const vector reference avoid copying while protecting the caller's data?

Extension: Add a single-reading test. Extend the model with an enum class describing the measurement unit.
