# 11 — Input and Output

Handle input state, parse text, and format output.

**Prerequisites:** complete [the previous chapter](../10-strings/README.md) first.
Reading companion: *A Tour of C++, Third Edition*, Chapter 11.
These original lessons introduce selected ideas gradually; use the book for the
broader treatment. You do not need to read its entire chapter before starting.

## Small steps

| Lesson | Focus |
| --- | --- |
| [01. Notice when reading fails](01-input-state/README.md) | Input can fail when the text does not match the requested type or when input ends. |
| [02. Parse a complete small record](02-string-streams/README.md) | A string stream lets you apply the same extraction operations to text already in memory. |
| [03. Choose how a number is displayed](03-formatting/README.md) | Formatting changes the printed representation without changing the stored value. |

Start with the first lesson. Predict the example's output, run it, make a small
change in your exercise copy, then attempt the independent task. Each lesson
explains its new syntax and gives concrete checks and a hint. Completion is
manual: compiling a supplied example is not the same as doing the exercise.

From the repository root:

```sh
bash course/lesson.sh 11-input-output 01-input-state example
bash course/lesson.sh 11-input-output 01-input-state exercise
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
bash course/run.sh --practice 11-input-output
```

[Next chapter](../12-containers/README.md)
