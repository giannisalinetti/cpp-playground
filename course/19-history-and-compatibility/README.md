# 19 — History and Compatibility

Identify language requirements and make platform assumptions explicit.

**Prerequisites:** complete [the previous chapter](../18-concurrency/README.md) first.
Reading companion: *A Tour of C++, Third Edition*, Chapter 19.
These original lessons introduce selected ideas gradually; use the book for the
broader treatment. You do not need to read its entire chapter before starting.

## Small steps

| Lesson | Focus |
| --- | --- |
| [01. State the language version you need](01-language-versions/README.md) | C++ evolves through standard editions. |
| [02. Make representation assumptions explicit](02-byte-assumptions/README.md) | Portable code avoids assuming every machine stores integers in the same byte order. |
| [03. Recognize a borrowed C-style string](03-c-style-interfaces/README.md) | Older interfaces often accept a pointer to characters ending in a zero character. |

Start with the first lesson. Predict the example's output, run it, make a small
change in your exercise copy, then attempt the independent task. Each lesson
explains its new syntax and gives concrete checks and a hint. Completion is
manual: compiling a supplied example is not the same as doing the exercise.

From the repository root:

```sh
bash course/lesson.sh 19-history-and-compatibility 01-language-versions example
bash course/lesson.sh 19-history-and-compatibility 01-language-versions exercise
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
bash course/run.sh --practice 19-history-and-compatibility
```

Next: choose the [capstone](../capstone/README.md) when ready, and split it into
small steps just as you did in these lessons. No lesson requires C++23.
