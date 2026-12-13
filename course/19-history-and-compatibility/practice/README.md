# 19 — History and Compatibility

This is an optional compact challenge, preserved from the earlier course.
Complete the [guided lessons](../README.md) first. It is not required to advance.
The starter and test harness may use later syntax; revisit it after those
prerequisites are familiar. You can run the tests without studying their helpers.


Reading: *A Tour of C++, Third Edition*, Chapter 19: feature evolution and C/C++ compatibility.

Practice a portable byte operation without relying on signed char or host byte order.

Implement `decode_u16_be(bytes)` taking an array of two unsigned char values and returning an unsigned int. Interpret the first byte as the high byte of a big-endian 16-bit quantity. This exercise requires 8-bit bytes, checked with static_assert. Convert to unsigned int before shifting. Add a short personal note naming three course features and the C++ versions that introduced them.

## Practice

From the repository root:

```sh
bash course/run.sh --examples 19-history-and-compatibility
bash course/run.sh --practice 19-history-and-compatibility
```

Read [example.cpp](example.cpp), implement the TODOs, then inspect [tests.cpp](tests.cpp).

## Completion checklist

- [ ] Explain the example before changing the starter.
- [ ] Pass the tests without compiler warnings.
- [ ] Add a boundary test without weakening existing assertions.
- [ ] Review the implementation against the stated contract.
- [ ] Answer: Why does sizeof(char) == 1 not by itself guarantee an 8-bit byte?

Extension: Add a byte-reversal test and explain why reinterpret_cast to an integer pointer is not a portable decoder.

The provided tests are a checkpoint; the checklist also requires your own review.
