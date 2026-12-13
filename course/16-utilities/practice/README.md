# 16 — Utilities

This is an optional compact challenge, preserved from the earlier course.
Complete the [guided lessons](../README.md) first. It is not required to advance.
The starter and test harness may use later syntax; revisit it after those
prerequisites are familiar. You can run the tests without studying their helpers.


Reading: *A Tour of C++, Third Edition*, Chapter 16, especially time and type utilities.

Use chrono durations to make units explicit.

Implement `whole_seconds(milliseconds)` returning chrono::seconds by truncating toward zero. Implement `remaining_budget(budget, elapsed)` in milliseconds, clamping the result to zero. Throw std::invalid_argument if either input is negative. Use duration arithmetic and duration_cast.

## Practice

From the repository root:

```sh
bash course/run.sh --examples 16-utilities
bash course/run.sh --practice 16-utilities
```

Read [example.cpp](example.cpp), implement the TODOs, then inspect [tests.cpp](tests.cpp).

## Completion checklist

- [ ] Explain the example before changing the starter.
- [ ] Pass the tests without compiler warnings.
- [ ] Add a boundary test without weakening existing assertions.
- [ ] Review the implementation against the stated contract.
- [ ] Answer: How do duration types prevent unit mistakes that plain integers allow?

Extension: Add a test for a positive duration shorter than one second.

The provided tests are a checkpoint; the checklist also requires your own review.
