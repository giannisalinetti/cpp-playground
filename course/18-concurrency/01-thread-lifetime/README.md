# 01 — Start work and wait for it to finish

**Prerequisites:** the preceding chapter. Book companion: *A Tour of C++, Third Edition*, Chapter 18.

## Understand one idea

A thread executes work alongside the calling thread. Begin with one worker and a clear lifetime boundary so you know when its result is safe to read.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <iostream>
#include <thread>

int main() {
    int result = 0;
    {
        std::jthread worker([&result] { result = 2 + 3; });
    }
    std::cout << result << "\n";
}
```

### Understand the new syntax

`<thread>` supplies C++20 jthread. Constructing it starts the lambda. [&result] captures a reference, so the worker updates main's variable rather than a copy. At scope exit jthread joins its worker (waits for completion), so reading result after the braces is safe. Reading it concurrently with the worker's write would be a data race.

## Predict, then run

Write down what you expect before running. Trace which statement produces each
line, and note any operations that change an object or transfer control.

From the repository root:

```sh
bash course/lesson.sh 18-concurrency 01-thread-lifetime example
```

Expected output:

```text
5
```

Compare this with your prediction. If it differs, trace the example again before
moving on.

## Make a small modification

Open [exercise.cpp](exercise.cpp), which starts as a working copy of the example.
Change the worker calculation to 6 * 7; expect 42.

Save and rerun after each change:

```sh
bash course/lesson.sh 18-concurrency 01-thread-lifetime exercise
```

## Try it yourself

Have a worker compute the sum of the integers 1 through 5 into result. Print it only after the worker's scope ends.

### Check your result

The result is 15 on repeated runs. A loop ending at 0 yields 0 if the worker initializes its accumulator.

Change the values in your source and rebuild unless the task reads input.
Check each case separately. A successful build alone does not verify the result.

`<details>`
`<summary>`Hint — open if needed</summary>

Accumulate locally inside the lambda, then assign result once; retain the lifetime boundary.

</details>

## Before moving on

- [ ] I explained each new construct in the example.
- [ ] I predicted and ran the example.
- [ ] I made the small modification and observed the result.
- [ ] I completed the independent task and checked all listed cases.
- [ ] I can answer: What guarantees the worker has finished before the output statement?

[Previous chapter](../../17-numerics/README.md) · [Chapter overview](../README.md) · [Next lesson](../02-future-results/README.md)
