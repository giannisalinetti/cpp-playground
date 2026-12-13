# 12 — Containers

Choose collections by how you need to access their elements.

**Prerequisites:** complete [the previous chapter](../11-input-output/README.md) first.
Reading companion: *A Tour of C++, Third Edition*, Chapter 12.
These original lessons introduce selected ideas gradually; use the book for the
broader treatment. You do not need to read its entire chapter before starting.

## Small steps

| Lesson | Focus |
| --- | --- |
| [01. Use an ordered sequence](01-vector-access/README.md) | A vector keeps elements in order and supports access by position. |
| [02. Look up values by a key](02-maps/README.md) | A map associates a unique key with a value. |
| [03. Store distinct values](03-sets/README.md) | A set represents membership rather than a count for each occurrence. |

Start with the first lesson. Predict the example's output, run it, make a small
change in your exercise copy, then attempt the independent task. Each lesson
explains its new syntax and gives concrete checks and a hint. Completion is
manual: compiling a supplied example is not the same as doing the exercise.

From the repository root:

```sh
bash course/lesson.sh 12-containers 01-vector-access example
bash course/lesson.sh 12-containers 01-vector-access exercise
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
bash course/run.sh --practice 12-containers
```

[Next chapter](../13-algorithms/README.md)
