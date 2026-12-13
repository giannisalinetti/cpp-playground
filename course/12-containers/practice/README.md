# 12 — Containers

This is an optional compact challenge, preserved from the earlier course.
Complete the [guided lessons](../README.md) first. It is not required to advance.
The starter and test harness may use later syntax; revisit it after those
prerequisites are familiar. You can run the tests without studying their helpers.


Reading: *A Tour of C++, Third Edition*, Chapter 12: sequence and associative containers.

Select an associative container for counting.

Implement `frequencies(words)` returning a `std::map<std::string, std::size_t>`. Count exact, case-sensitive strings, including empty strings. Empty input returns an empty map. Do not alter the input. Map iteration produces keys in sorted order.

## Practice

From the repository root:

```sh
bash course/run.sh --examples 12-containers
bash course/run.sh --practice 12-containers
```

Read [example.cpp](example.cpp), implement the TODOs, then inspect [tests.cpp](tests.cpp).

## Completion checklist

- [ ] Explain the example before changing the starter.
- [ ] Pass the tests without compiler warnings.
- [ ] Add a boundary test without weakening existing assertions.
- [ ] Review the implementation against the stated contract.
- [ ] Answer: When would unordered_map be preferable, and what ordering guarantee would you lose?

Extension: Add a missing-key test using find without inserting a new element.

The provided tests are a checkpoint; the checklist also requires your own review.
