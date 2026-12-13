# 14 — Ranges

This is an optional compact challenge, preserved from the earlier course.
Complete the [guided lessons](../README.md) first. It is not required to advance.
The starter and test harness may use later syntax; revisit it after those
prerequisites are familiar. You can run the tests without studying their helpers.


Reading: *A Tour of C++, Third Edition*, Chapter 14, especially views and pipelines.

Compose lazy transformations and return an owning result.

Implement `positive_squares(values)` using C++20 views::filter and views::transform. Keep only positive integers, square them, and preserve order and duplicates. Return a vector that owns its data. Input values lie between -1000 and 1000. C++23 ranges::to is not required.

## Practice

From the repository root:

```sh
bash course/run.sh --examples 14-ranges
bash course/run.sh --practice 14-ranges
```

Read [example.cpp](example.cpp), implement the TODOs, then inspect [tests.cpp](tests.cpp).

## Completion checklist

- [ ] Explain the example before changing the starter.
- [ ] Pass the tests without compiler warnings.
- [ ] Add a boundary test without weakening existing assertions.
- [ ] Review the implementation against the stated contract.
- [ ] Answer: Why should the function return an owning vector rather than a view into a local container?

Extension: Add a test confirming the input is unchanged. Optionally compare a C++23 ranges::to version when your toolchain supports it.

The provided tests are a checkpoint; the checklist also requires your own review.
