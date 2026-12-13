# 18 — Concurrency

Start independent work, collect results, and protect shared data.

**Prerequisites:** complete [the previous chapter](../17-numerics/README.md) first.
Reading companion: *A Tour of C++, Third Edition*, Chapter 18.
These original lessons introduce selected ideas gradually; use the book for the
broader treatment. You do not need to read its entire chapter before starting.

## Small steps

| Lesson | Focus |
| --- | --- |
| [01. Start work and wait for it to finish](01-thread-lifetime/README.md) | A thread executes work alongside the calling thread. |
| [02. Receive a value from a task](02-future-results/README.md) | A future represents a result that may become available later. |
| [03. Protect a shared update](03-shared-state/README.md) | When multiple threads update one value, the update must be synchronized. |

Start with the first lesson. Predict the example's output, run it, make a small
change in your exercise copy, then attempt the independent task. Each lesson
explains its new syntax and gives concrete checks and a hint. Completion is
manual: compiling a supplied example is not the same as doing the exercise.

From the repository root:

```sh
bash course/lesson.sh 18-concurrency 01-thread-lifetime example
bash course/lesson.sh 18-concurrency 01-thread-lifetime exercise
```

The helper compiles, runs, and removes its temporary binary. Read warnings and
fix them before advancing. Tests and extra tooling are optional; the lesson
checklists are the primary path.

## After the lessons

- [ ] I can explain each example and predict a change to its output.
- [ ] I completed each independent task and its listed checks.
- [ ] I can answer each reflection question in my own words.

The [optional practice exercise](practice/README.md) retains the earlier compact
challenge and automated tests. It can require later concepts; revisit it when
its prerequisites are familiar. You do not need it to start the next lesson.

```sh
bash course/run.sh --practice 18-concurrency
```

Coroutines are a later, optional investigation. First become comfortable with
task lifetime and synchronization; this sequence does not introduce coroutine machinery.

[Next chapter](../19-history-and-compatibility/README.md)
