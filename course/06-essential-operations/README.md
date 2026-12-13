# 06 — Essential Operations

Understand copies, moves, and automatic cleanup.

**Prerequisites:** complete [the previous chapter](../05-classes/README.md) first.
Reading companion: *A Tour of C++, Third Edition*, Chapter 6.
These original lessons introduce selected ideas gradually; use the book for the
broader treatment. You do not need to read its entire chapter before starting.

## Small steps

| Lesson | Focus |
| --- | --- |
| [01. Copy a value independently](01-copying/README.md) | Copying a value normally creates a separate object with the same contents. |
| [02. Transfer a container's resources](02-moving/README.md) | Moving lets a destination take resources from an object you no longer need in its current form. |
| [03. Let scope manage cleanup](03-lifetime/README.md) | An object's lifetime ends when its enclosing scope ends. |

Start with the first lesson. Predict the example's output, run it, make a small
change in your exercise copy, then attempt the independent task. Each lesson
explains its new syntax and gives concrete checks and a hint. Completion is
manual: compiling a supplied example is not the same as doing the exercise.

From the repository root:

```sh
bash course/lesson.sh 06-essential-operations 01-copying example
bash course/lesson.sh 06-essential-operations 01-copying exercise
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
bash course/run.sh --practice 06-essential-operations
```

[Next chapter](../07-templates/README.md)
