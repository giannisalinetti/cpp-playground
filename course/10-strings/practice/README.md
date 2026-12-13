# 10 — Strings and Regular Expressions

This is an optional compact challenge, preserved from the earlier course.
Complete the [guided lessons](../README.md) first. It is not required to advance.
The starter and test harness may use later syntax; revisit it after those
prerequisites are familiar. You can run the tests without studying their helpers.


Reading: *A Tour of C++, Third Edition*, Chapter 10, especially strings and string views.

Distinguish owning strings from non-owning views.

Implement `trim_ascii(text)` returning a string_view with leading and trailing ASCII whitespace removed. Whitespace is space, tab, newline, carriage return, form feed, or vertical tab. Preserve internal whitespace. Empty or all-whitespace input returns an empty view. Never allocate an owning copy. The caller must keep the source alive.

## Practice

From the repository root:

```sh
bash course/run.sh --examples 10-strings
bash course/run.sh --practice 10-strings
```

Read [example.cpp](example.cpp), implement the TODOs, then inspect [tests.cpp](tests.cpp).

## Completion checklist

- [ ] Explain the example before changing the starter.
- [ ] Pass the tests without compiler warnings.
- [ ] Add a boundary test without weakening existing assertions.
- [ ] Review the implementation against the stated contract.
- [ ] Answer: Why would a view into a local string become invalid after returning?

Extension: Add a punctuation-preservation test. Then use std::regex in a separate exercise to validate a simple reading identifier.

The provided tests are a checkpoint; the checklist also requires your own review.
