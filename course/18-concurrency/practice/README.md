# 18 — Concurrency

This is an optional compact challenge, preserved from the earlier course.
Complete the [guided lessons](../README.md) first. It is not required to advance.
The starter and test harness may use later syntax; revisit it after those
prerequisites are familiar. You can run the tests without studying their helpers.


Reading: *A Tour of C++, Third Edition*, Chapter 18, especially tasks and communicating results.

Split independent work and combine results safely.

Implement `parallel_sum(values)` using two tasks launched with std::async(std::launch::async, ...), one per half of the vector. Each task uses a local long long accumulator. Obtain both results with future::get before returning their sum. Empty input returns zero and may skip task creation. Values and total fit in long long. Do not mutate the input or share a mutable accumulator.

## Practice

From the repository root:

```sh
bash course/run.sh --examples 18-concurrency
bash course/run.sh --practice 18-concurrency
```

Read [example.cpp](example.cpp), implement the TODOs, then inspect [tests.cpp](tests.cpp).

## Completion checklist

- [ ] Explain the example before changing the starter.
- [ ] Pass the tests without compiler warnings.
- [ ] Add a boundary test without weakening existing assertions.
- [ ] Review the implementation against the stated contract.
- [ ] Answer: Why must captured references remain alive until both tasks finish? Does this tiny workload benefit from threads?

Extension: Compare against a sequential sum for several deterministic inputs. Review task usage manually: output tests alone cannot prove parallel execution.

The provided tests are a checkpoint; the checklist also requires your own review.
