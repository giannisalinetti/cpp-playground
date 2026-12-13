# 15 — Pointers and Containers

Distinguish observation, ownership, and alternative values.

**Prerequisites:** complete [the previous chapter](../14-ranges/README.md) first.
Reading companion: *A Tour of C++, Third Edition*, Chapter 15.
These original lessons introduce selected ideas gradually; use the book for the
broader treatment. You do not need to read its entire chapter before starting.

## Small steps

| Lesson | Focus |
| --- | --- |
| [01. Refer to an object by its address](01-observing-pointers/README.md) | A pointer stores an address and can point to an existing object. |
| [02. Own a dynamically created object safely](02-exclusive-ownership/README.md) | unique_ptr is an owning pointer. |
| [03. Store one of several value types](03-alternative-values/README.md) | A variant owns one value from a fixed set of alternative types. |

Start with the first lesson. Predict the example's output, run it, make a small
change in your exercise copy, then attempt the independent task. Each lesson
explains its new syntax and gives concrete checks and a hint. Completion is
manual: compiling a supplied example is not the same as doing the exercise.

From the repository root:

```sh
bash course/lesson.sh 15-pointers-and-containers 01-observing-pointers example
bash course/lesson.sh 15-pointers-and-containers 01-observing-pointers exercise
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
bash course/run.sh --practice 15-pointers-and-containers
```

[Next chapter](../16-utilities/README.md)
