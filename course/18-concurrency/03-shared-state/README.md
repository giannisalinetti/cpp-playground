# 03 — Protect a shared update

**Prerequisites:** the preceding lesson in this chapter. Book companion: *A Tour of C++, Third Edition*, Chapter 18.

## Understand one idea

When multiple threads update one value, the update must be synchronized. A mutex permits only one thread at a time to enter the protected part of the code.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <iostream>
#include <mutex>
#include <thread>

int main() {
    int count = 0;
    std::mutex mutex;
    auto increment = [&count, &mutex] {
        for (int i = 0; i < 100; ++i) {
            std::lock_guard<std::mutex> lock(mutex);
            ++count;
        }
    };
    {
        std::jthread first(increment);
        std::jthread second(increment);
    }
    std::cout << count << "\n";
}
```

### Understand the new syntax

The lambda captures references to the shared count and mutex. lock_guard locks on construction and unlocks automatically at the end of its scope, connecting synchronization with chapter 6's lifetime rules. Both workers use the same mutex. The inner scope waits for both jthreads before main reads count. Do not remove the lock to test whether a race happens to appear.

## Predict, then run

Write down what you expect before running. Trace which statement produces each
line, and note any operations that change an object or transfer control.

From the repository root:

```sh
bash course/lesson.sh 18-concurrency 03-shared-state example
```

Expected output:

```text
200
```

Compare this with your prediction. If it differs, trace the example again before
moving on.

## Make a small modification

Open [exercise.cpp](exercise.cpp), which starts as a working copy of the example.
Use 50 increments per worker; expect 100.

Save and rerun after each change:

```sh
bash course/lesson.sh 18-concurrency 03-shared-state exercise
```

## Try it yourself

Add a third worker using the same callable and keep the original 100 iterations per worker.

### Check your result

The result must be 300 on repeated runs. Changing the iteration count to 10 yields 30.

Change the values in your source and rebuild unless the task reads input.
Check each case separately. A successful build alone does not verify the result.

`<details>`
`<summary>`Hint — open if needed</summary>

Create the third jthread in the same inner scope; all three share the mutex.

</details>

## Before moving on

- [ ] I explained each new construct in the example.
- [ ] I predicted and ran the example.
- [ ] I made the small modification and observed the result.
- [ ] I completed the independent task and checked all listed cases.
- [ ] I can answer: Why can repeated correct output alone not prove that unsynchronized code is safe?

[Previous lesson](../02-future-results/README.md) · [Chapter overview](../README.md)
