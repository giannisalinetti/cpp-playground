# 02 — User-Defined Types

Group related values before working with collections and named choices.

**Prerequisites:** complete [the previous chapter](../01-basics/README.md) first.
Reading companion: *A Tour of C++, Third Edition*, Chapter 2.
These original lessons introduce selected ideas gradually; use the book for the
broader treatment. You do not need to read its entire chapter before starting.

## Small steps

| Lesson | Focus |
| --- | --- |
| [01. Keep related values together](01-records/README.md) | A struct defines a new type made from named members. |
| [02. Store more than one reading](02-collections/README.md) | A vector is an ordered collection whose size can change. |
| [03. Name a fixed set of choices](03-enumerations/README.md) | An enumeration models a small set of named alternatives. |

Start with the first lesson. Predict the example's output, run it, make a small
change in your exercise copy, then attempt the independent task. Each lesson
explains its new syntax and gives concrete checks and a hint. Completion is
manual: compiling a supplied example is not the same as doing the exercise.

From the repository root:

```sh
bash course/lesson.sh 02-user-defined-types 01-records example
bash course/lesson.sh 02-user-defined-types 01-records exercise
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
bash course/run.sh --practice 02-user-defined-types
```

[Next chapter](../03-modularity/README.md)
