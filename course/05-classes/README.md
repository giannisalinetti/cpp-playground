# 05 — Classes

Give data an interface, initialize it reliably, and preserve its rules.

**Prerequisites:** complete [the previous chapter](../04-error-handling/README.md) first.
Reading companion: *A Tour of C++, Third Edition*, Chapter 5.
These original lessons introduce selected ideas gradually; use the book for the
broader treatment. You do not need to read its entire chapter before starting.

## Small steps

| Lesson | Focus |
| --- | --- |
| [01. Protect data behind an interface](01-interface/README.md) | A class can keep its representation private and offer a small set of public operations. |
| [02. Start an object in a valid state](02-construction/README.md) | A constructor runs when an object is created. |
| [03. Use different types through one interface](03-shared-interface/README.md) | Sometimes different types support the same operation in different ways. |

Start with the first lesson. Predict the example's output, run it, make a small
change in your exercise copy, then attempt the independent task. Each lesson
explains its new syntax and gives concrete checks and a hint. Completion is
manual: compiling a supplied example is not the same as doing the exercise.

From the repository root:

```sh
bash course/lesson.sh 05-classes 01-interface example
bash course/lesson.sh 05-classes 01-interface exercise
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
bash course/run.sh --practice 05-classes
```

[Next chapter](../06-essential-operations/README.md)
