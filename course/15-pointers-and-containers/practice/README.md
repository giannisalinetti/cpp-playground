# 15 — Pointers and Containers

This is an optional compact challenge, preserved from the earlier course.
Complete the [guided lessons](../README.md) first. It is not required to advance.
The starter and test harness may use later syntax; revisit it after those
prerequisites are familiar. You can run the tests without studying their helpers.


Reading: *A Tour of C++, Third Edition*, Chapter 15, especially smart pointers and alternatives.

Represent exclusive ownership explicitly.

Implement `make_reading(value)` returning a std::unique_ptr<Reading> initialized with that value. Every call creates an independent object. Implement `clone_reading(source)` returning an independent copy, or nullptr for a null source. Use std::make_unique, with no explicit new or delete.

## Practice

From the repository root:

```sh
bash course/run.sh --examples 15-pointers-and-containers
bash course/run.sh --practice 15-pointers-and-containers
```

Read [example.cpp](example.cpp), implement the TODOs, then inspect [tests.cpp](tests.cpp).

## Completion checklist

- [ ] Explain the example before changing the starter.
- [ ] Pass the tests without compiler warnings.
- [ ] Add a boundary test without weakening existing assertions.
- [ ] Review the implementation against the stated contract.
- [ ] Answer: How does a non-owning pointer differ from a unique_ptr in responsibility and lifetime?

Extension: Move an owned reading to a second unique_ptr and verify ownership transfer.

The provided tests are a checkpoint; the checklist also requires your own review.
