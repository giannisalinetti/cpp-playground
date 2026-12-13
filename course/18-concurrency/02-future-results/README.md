# 02 — Receive a value from a task

**Prerequisites:** the preceding lesson in this chapter. Book companion: *A Tour of C++, Third Edition*, Chapter 18.

## Understand one idea

A future represents a result that may become available later. async can start a task whose return value you obtain through future::get, avoiding a manually shared result variable.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <future>
#include <iostream>

int main() {
    auto result = std::async(std::launch::async, [] { return 6 * 7; });
    std::cout << result.get() << "\n";
}
```

### Understand the new syntax

`<future>` provides async and futures. std::launch::async explicitly requests asynchronous execution rather than allowing deferred execution. get waits if necessary and retrieves the result; for a normal future, call it only once. If the task throws, get rethrows that exception in the caller.

## Predict, then run

Write down what you expect before running. Trace which statement produces each
line, and note any operations that change an object or transfer control.

From the repository root:

```sh
bash course/lesson.sh 18-concurrency 02-future-results example
```

Expected output:

```text
42
```

Compare this with your prediction. If it differs, trace the example again before
moving on.

## Make a small modification

Open [exercise.cpp](exercise.cpp), which starts as a working copy of the example.
Make the task return a double calculation such as 2.5 * 2; the future's result type is inferred.

Save and rerun after each change:

```sh
bash course/lesson.sh 18-concurrency 02-future-results exercise
```

## Try it yourself

Start two independent tasks returning 10 and 20, then add their retrieved results.

### Check your result

The total is 30 on repeated runs. The order in which the tasks finish must not affect the result.

Change the values in your source and rebuild unless the task reads input.
Check each case separately. A successful build alone does not verify the result.

`<details>`
`<summary>`Hint — open if needed</summary>

Keep two future variables and call get on each once.

</details>

## Before moving on

- [ ] I explained each new construct in the example.
- [ ] I predicted and ran the example.
- [ ] I made the small modification and observed the result.
- [ ] I completed the independent task and checked all listed cases.
- [ ] I can answer: Why is a returned value often easier to reason about than shared mutable state?

[Previous lesson](../01-thread-lifetime/README.md) · [Chapter overview](../README.md) · [Next lesson](../03-shared-state/README.md)
