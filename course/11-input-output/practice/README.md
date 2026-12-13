# 11 — Input and Output

This is an optional compact challenge, preserved from the earlier course.
Complete the [guided lessons](../README.md) first. It is not required to advance.
The starter and test harness may use later syntax; revisit it after those
prerequisites are familiar. You can run the tests without studying their helpers.


Reading: *A Tour of C++, Third Edition*, Chapter 11, especially input, I/O state, and streams.

Implement the declarations in exercise.hpp inside exercise.cpp. `parse_readings(text)` reads whitespace-separated complete finite doubles. Accept signed, decimal, and scientific notation supported by stream extraction. Empty or whitespace-only input returns an empty vector. Reject the entire input with std::invalid_argument for malformed tokens, leftover characters, non-finite values, or out-of-range numbers. `sum_readings(text)` reuses the parser and returns the sum, zero for empty input; assume valid totals fit in double. Propagate parse errors.

Hint: extract string tokens, then parse each through a separate istringstream and check for leftover characters.

## Practice

From the repository root:

```sh
bash course/run.sh --examples 11-input-output
bash course/run.sh --practice 11-input-output
```

Read [example.cpp](example.cpp), implement the TODOs, then inspect [tests.cpp](tests.cpp).

## Completion checklist

- [ ] Explain the guided example.
- [ ] Pass all tests without warnings.
- [ ] Add a boundary test without weakening existing assertions.
- [ ] Review ownership and error behavior.
- [ ] Answer: Why does a numeric extraction loop stopping on failure not distinguish malformed input from valid end-of-input?

Extension: Test leading and trailing whitespace. Add a separate file-reading adapter while retaining pure parsing tests.
