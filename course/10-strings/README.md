# 10 — Strings and Regular Expressions

Own text, view text, and recognize simple patterns.

**Prerequisites:** complete [the previous chapter](../09-library-overview/README.md) first.
Reading companion: *A Tour of C++, Third Edition*, Chapter 10.
These original lessons introduce selected ideas gradually; use the book for the
broader treatment. You do not need to read its entire chapter before starting.

## Small steps

| Lesson | Focus |
| --- | --- |
| [01. Build and inspect a string](01-owning-text/README.md) | A std::string owns its characters. |
| [02. Look at existing text without copying it](02-text-views/README.md) | A string_view observes characters owned somewhere else. |
| [03. Recognize a simple text pattern](03-patterns/README.md) | A regular expression describes a pattern of characters. |

Start with the first lesson. Predict the example's output, run it, make a small
change in your exercise copy, then attempt the independent task. Each lesson
explains its new syntax and gives concrete checks and a hint. Completion is
manual: compiling a supplied example is not the same as doing the exercise.

From the repository root:

```sh
bash course/lesson.sh 10-strings 01-owning-text example
bash course/lesson.sh 10-strings 01-owning-text exercise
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
bash course/run.sh --practice 10-strings
```

[Next chapter](../11-input-output/README.md)
