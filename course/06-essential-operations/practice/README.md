# 06 — Essential Operations

This is an optional compact challenge, preserved from the earlier course.
Complete the [guided lessons](../README.md) first. It is not required to advance.
The starter and test harness may use later syntax; revisit it after those
prerequisites are familiar. You can run the tests without studying their helpers.


Reading: *A Tour of C++, Third Edition*, Chapter 6, especially copy/move and resource management.

Implement a value type with automatic ownership.

Complete `ReadingSet`: construct it from a vector passed by value, append with `add`, and expose a const reference through `values`. Use the supplied private vector and default special member functions. Copies must be independent. A moved-from object must remain usable for `add`; its previous contents are unspecified.

## Practice

From the repository root:

```sh
bash course/run.sh --examples 06-essential-operations
bash course/run.sh --practice 06-essential-operations
```

Read [example.cpp](example.cpp), implement the TODOs, then inspect [tests.cpp](tests.cpp).

## Completion checklist

- [ ] Explain the example before changing the starter.
- [ ] Pass the tests without compiler warnings.
- [ ] Add a boundary test without weakening existing assertions.
- [ ] Review the implementation against the stated contract.
- [ ] Answer: Why do vector members let this class follow the rule of zero?

Extension: Add a self-copy-assignment test through an alias; explain the difference between moving a vector and moving a unique_ptr.

The provided tests are a checkpoint; the checklist also requires your own review.
