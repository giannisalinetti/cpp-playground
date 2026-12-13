# 05 — Classes

This is an optional compact challenge, preserved from the earlier course.
Complete the [guided lessons](../README.md) first. It is not required to advance.
The starter and test harness may use later syntax; revisit it after those
prerequisites are familiar. You can run the tests without studying their helpers.


Reading: *A Tour of C++, Third Edition*, Chapter 5: concrete types, abstract types, and hierarchies.

Implement SampleBuffer with its private vector. A new buffer is empty. `add` appends a finite double, `size` reports its count, and `at` returns a value by zero-based index, throwing std::out_of_range for an invalid index. Copies must be independent. Use default copy operations and vector ownership; no raw owning pointers or custom destructor.

## Practice

From the repository root:

```sh
bash course/run.sh --examples 05-classes
bash course/run.sh --practice 05-classes
```

Read [example.cpp](example.cpp), implement the TODOs, then inspect [tests.cpp](tests.cpp).

## Completion checklist

- [ ] Explain the guided example.
- [ ] Pass all tests without warnings.
- [ ] Add a boundary test without weakening existing assertions.
- [ ] Review ownership and error behavior.
- [ ] Answer: Why does this concrete value type need no custom destructor?

Extension: Add a test through a const reference. Sketch an abstract read-only sample source and discuss when a hierarchy would be useful.
