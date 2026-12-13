# 04 — Error Handling

Check assumptions, report failures, and introduce small automated checks.

**Prerequisites:** complete [the previous chapter](../03-modularity/README.md) first.
Reading companion: *A Tour of C++, Third Edition*, Chapter 4.
These original lessons introduce selected ideas gradually; use the book for the
broader treatment. You do not need to read its entire chapter before starting.

## Small steps

| Lesson | Focus |
| --- | --- |
| [01. Check before calculating](01-check-input/README.md) | A function may only make sense for certain inputs. |
| [02. Report a calculation that cannot finish](02-exceptions/README.md) | An exception reports that a function cannot deliver its promised result. |
| [03. Turn an expected result into a check](03-assertions/README.md) | An assertion checks something you, the programmer, expect to be true. |

Start with the first lesson. Predict the example's output, run it, make a small
change in your exercise copy, then attempt the independent task. Each lesson
explains its new syntax and gives concrete checks and a hint. Completion is
manual: compiling a supplied example is not the same as doing the exercise.

From the repository root:

```sh
bash course/lesson.sh 04-error-handling 01-check-input example
bash course/lesson.sh 04-error-handling 01-check-input exercise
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
bash course/run.sh --practice 04-error-handling
```

[Next chapter](../05-classes/README.md)
