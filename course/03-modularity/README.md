# 03 — Modularity

Pass data deliberately, give names a home, and split a program into files.

**Prerequisites:** complete [the previous chapter](../02-user-defined-types/README.md) first.
Reading companion: *A Tour of C++, Third Edition*, Chapter 3.
These original lessons introduce selected ideas gradually; use the book for the
broader treatment. You do not need to read its entire chapter before starting.

## Small steps

| Lesson | Focus |
| --- | --- |
| [01. Pass values without unnecessary copies](01-references/README.md) | A parameter can receive a copy or refer to the caller's object. |
| [02. Give related functions a home](02-namespaces/README.md) | A namespace groups names so that different parts of a program can use similar names without colliding. |
| [03. Separate a declaration from its definition](03-separate-files/README.md) | A declaration tells the compiler how to call a function. |

Start with the first lesson. Predict the example's output, run it, make a small
change in your exercise copy, then attempt the independent task. Each lesson
explains its new syntax and gives concrete checks and a hint. Completion is
manual: compiling a supplied example is not the same as doing the exercise.

From the repository root:

```sh
bash course/lesson.sh 03-modularity 01-references example
bash course/lesson.sh 03-modularity 01-references exercise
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
bash course/run.sh --practice 03-modularity
```

Named modules are a later, optional C++20 investigation after understanding
headers and linking. They are not required by this introductory sequence.

[Next chapter](../04-error-handling/README.md)
