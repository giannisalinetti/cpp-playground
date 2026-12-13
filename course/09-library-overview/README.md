# 09 — Library Overview

Choose standard-library tools and read their interfaces.

**Prerequisites:** complete [the previous chapter](../08-concepts/README.md) first.
Reading companion: *A Tour of C++, Third Edition*, Chapter 9.
These original lessons introduce selected ideas gradually; use the book for the
broader treatment. You do not need to read its entire chapter before starting.

## Small steps

| Lesson | Focus |
| --- | --- |
| [01. Use a library tool deliberately](01-find-the-header/README.md) | The standard library is organized into headers. |
| [02. Represent a missing answer](02-optional-results/README.md) | Sometimes an operation may have no answer. |
| [03. Read a container's basic interface](03-standard-interfaces/README.md) | Before choosing a library component, learn the operations that express its job. |

Start with the first lesson. Predict the example's output, run it, make a small
change in your exercise copy, then attempt the independent task. Each lesson
explains its new syntax and gives concrete checks and a hint. Completion is
manual: compiling a supplied example is not the same as doing the exercise.

From the repository root:

```sh
bash course/lesson.sh 09-library-overview 01-find-the-header example
bash course/lesson.sh 09-library-overview 01-find-the-header exercise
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
bash course/run.sh --practice 09-library-overview
```

[Next chapter](../10-strings/README.md)
