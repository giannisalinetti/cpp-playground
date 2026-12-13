# 14 — Ranges

Apply operations to whole collections and compose lazy views.

**Prerequisites:** complete [the previous chapter](../13-algorithms/README.md) first.
Reading companion: *A Tour of C++, Third Edition*, Chapter 14.
These original lessons introduce selected ideas gradually; use the book for the
broader treatment. You do not need to read its entire chapter before starting.

## Small steps

| Lesson | Focus |
| --- | --- |
| [01. Pass a whole range to an algorithm](01-range-algorithms/README.md) | C++20 range algorithms accept a collection directly, so a common operation does not always need an explicit begin/end pair.. |
| [02. Compose a filter and transformation](02-lazy-views/README.md) | A view describes how to traverse data. |
| [03. Return an owning result from a pipeline](03-owning-results/README.md) | A view's convenience does not remove lifetime responsibilities. |

Start with the first lesson. Predict the example's output, run it, make a small
change in your exercise copy, then attempt the independent task. Each lesson
explains its new syntax and gives concrete checks and a hint. Completion is
manual: compiling a supplied example is not the same as doing the exercise.

From the repository root:

```sh
bash course/lesson.sh 14-ranges 01-range-algorithms example
bash course/lesson.sh 14-ranges 01-range-algorithms exercise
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
bash course/run.sh --practice 14-ranges
```

[Next chapter](../15-pointers-and-containers/README.md)
