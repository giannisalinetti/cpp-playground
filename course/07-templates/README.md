# 07 — Templates

Reuse an operation and a type across different value types.

**Prerequisites:** complete [the previous chapter](../06-essential-operations/README.md) first.
Reading companion: *A Tour of C++, Third Edition*, Chapter 7.
These original lessons introduce selected ideas gradually; use the book for the
broader treatment. You do not need to read its entire chapter before starting.

## Small steps

| Lesson | Focus |
| --- | --- |
| [01. One function for several types](01-function-templates/README.md) | A function template is a recipe for related functions. |
| [02. Parameterize a small class](02-class-templates/README.md) | A class template describes a family of types. |
| [03. Name a small anonymous function](03-callable-values/README.md) | A lambda expression creates a callable object: a value you can invoke like a function. |

Start with the first lesson. Predict the example's output, run it, make a small
change in your exercise copy, then attempt the independent task. Each lesson
explains its new syntax and gives concrete checks and a hint. Completion is
manual: compiling a supplied example is not the same as doing the exercise.

From the repository root:

```sh
bash course/lesson.sh 07-templates 01-function-templates example
bash course/lesson.sh 07-templates 01-function-templates exercise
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
bash course/run.sh --practice 07-templates
```

[Next chapter](../08-concepts/README.md)
