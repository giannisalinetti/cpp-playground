# 13 — Algorithms

This is an optional compact challenge, preserved from the earlier course.
Complete the [guided lessons](../README.md) first. It is not required to advance.
The starter and test harness may use later syntax; revisit it after those
prerequisites are familiar. You can run the tests without studying their helpers.


Reading: *A Tour of C++, Third Edition*, Chapter 13: iterators, predicates, and algorithms.

Implement `sorted_unique(values)` returning ascending distinct integers using std::sort, std::unique, and erase. Its input is passed by value. Implement `select_at_least(values, threshold)` with std::copy_if and an output iterator, returning values >= threshold in their original order with duplicates preserved. Neither function alters the caller's vector. Empty input returns an empty vector.

## Practice

From the repository root:

```sh
bash course/run.sh --examples 13-algorithms
bash course/run.sh --practice 13-algorithms
```

Read [example.cpp](example.cpp), implement the TODOs, then inspect [tests.cpp](tests.cpp).

## Completion checklist

- [ ] Explain the guided example.
- [ ] Pass all tests without warnings.
- [ ] Add a boundary test without weakening existing assertions.
- [ ] Review ownership and error behavior.
- [ ] Answer: Why must you erase the tail after std::unique?

Extension: Test all-duplicate input and exact threshold matches.
