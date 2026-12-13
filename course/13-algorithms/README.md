# 13 — Algorithms

Find, reorder, and select values using standard algorithms.

**Prerequisites:** complete [the previous chapter](../12-containers/README.md) first.
Reading companion: *A Tour of C++, Third Edition*, Chapter 13.
These original lessons introduce selected ideas gradually; use the book for the
broader treatment. You do not need to read its entire chapter before starting.

## Small steps

| Lesson | Focus |
| --- | --- |
| [01. Find a position in a collection](01-iterators/README.md) | An iterator represents a position in a sequence. |
| [02. Sort before removing adjacent duplicates](02-sorting/README.md) | Sorting establishes an order. |
| [03. Build a new collection from selected values](03-copying-matches/README.md) | A filtering algorithm selects values according to a predicate. |

Start with the first lesson. Predict the example's output, run it, make a small
change in your exercise copy, then attempt the independent task. Each lesson
explains its new syntax and gives concrete checks and a hint. Completion is
manual: compiling a supplied example is not the same as doing the exercise.

From the repository root:

```sh
bash course/lesson.sh 13-algorithms 01-iterators example
bash course/lesson.sh 13-algorithms 01-iterators exercise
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
bash course/run.sh --practice 13-algorithms
```

[Next chapter](../14-ranges/README.md)
