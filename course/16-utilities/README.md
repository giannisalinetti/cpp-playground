# 16 — Utilities

Use units, callable wrappers, and structured results.

**Prerequisites:** complete [the previous chapter](../15-pointers-and-containers/README.md) first.
Reading companion: *A Tour of C++, Third Edition*, Chapter 16.
These original lessons introduce selected ideas gradually; use the book for the
broader treatment. You do not need to read its entire chapter before starting.

## Small steps

| Lesson | Focus |
| --- | --- |
| [01. Make time units part of the type](01-duration-units/README.md) | Chrono durations carry a count and a unit in their type. |
| [02. Store a callable behind one signature](02-function-wrappers/README.md) | std::function can hold different callable objects sharing a call signature. |
| [03. Return two related results](03-structured-results/README.md) | A small record is often the clearest result type. |

Start with the first lesson. Predict the example's output, run it, make a small
change in your exercise copy, then attempt the independent task. Each lesson
explains its new syntax and gives concrete checks and a hint. Completion is
manual: compiling a supplied example is not the same as doing the exercise.

From the repository root:

```sh
bash course/lesson.sh 16-utilities 01-duration-units example
bash course/lesson.sh 16-utilities 01-duration-units exercise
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
bash course/run.sh --practice 16-utilities
```

[Next chapter](../17-numerics/README.md)
