# 08 — Concepts and Generic Programming

State which types a generic operation accepts.

**Prerequisites:** complete [the previous chapter](../07-templates/README.md) first.
Reading companion: *A Tour of C++, Third Edition*, Chapter 8.
These original lessons introduce selected ideas gradually; use the book for the
broader treatment. You do not need to read its entire chapter before starting.

## Small steps

| Lesson | Focus |
| --- | --- |
| [01. Restrict a template to integral types](01-standard-concepts/README.md) | A concept names a compile-time requirement on a type. |
| [02. Combine requirements into your own concept](02-named-requirements/README.md) | You can name a requirement that combines other concepts. |
| [03. Describe an operation a type must support](03-requires-expressions/README.md) | A requires-expression asks whether a small piece of code would be valid for a type. |

Start with the first lesson. Predict the example's output, run it, make a small
change in your exercise copy, then attempt the independent task. Each lesson
explains its new syntax and gives concrete checks and a hint. Completion is
manual: compiling a supplied example is not the same as doing the exercise.

From the repository root:

```sh
bash course/lesson.sh 08-concepts 01-standard-concepts example
bash course/lesson.sh 08-concepts 01-standard-concepts exercise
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
bash course/run.sh --practice 08-concepts
```

[Next chapter](../09-library-overview/README.md)
