# 01 — Learn the basics, one step at a time

Start here if C++ is new to you. You do not need to know another programming
language. This chapter teaches small ideas before asking you to combine them.
It uses C++20 and references Chapter 1 of *A Tour of C++, Third Edition*, but
reorders the practice so that functions follow the simpler building blocks.
The book is a companion, not a prerequisite for understanding the instructions.

## Your path

| Lesson | New idea | Your task |
| --- | --- | --- |
| [1. Your first program](01-first-program/README.md) | Source, compiler, executable | Change a greeting |
| [2. Statements and printing](02-printing/README.md) | Execution order and newlines | Print a three-line introduction |
| [3. Variables](03-variables/README.md) | Named values, int, string | Print a name and age |
| [4. Arithmetic](04-arithmetic/README.md) | Expressions and double | Calculate area and perimeter |
| [5. Keyboard input](05-input/README.md) | Reading runtime values | Read rectangle dimensions |
| [6. Conditions](06-conditions/README.md) | if, else, comparisons | Classify a number |
| [7. Loops](07-loops/README.md) | Repetition and counters | Count from 1 to a limit |
| [8. Functions](08-functions/README.md) | Parameters and return values | Name and reuse calculations |
| [9. A small project](09-unit-converter/README.md) | Combining familiar ideas | Convert centimeters to meters |

Work through one lesson at a time. Each explains new syntax, shows a complete
program, asks you to predict its output, and gives you a small modification
before an independent task. Expand the hint only if you need it. There is no
time limit and no requirement to complete a lesson in one sitting.

## Compile and run

Open a terminal in the repository root (the directory containing the top-level
README). You need `clang++` and Bash installed. First try:

```sh
clang++ --version
bash course/01-basics/run.sh 01-first-program example
```

`bash` runs the helper script. `01-first-program` selects the lesson and
`example` selects its complete program. To run your edited version instead:

```sh
bash course/01-basics/run.sh 01-first-program exercise
```

The helper compiles with `-std=c++20 -Wall -Wextra`, runs only if compilation
succeeds, then removes the generated executable. It does not grade your work.
Read warnings and resolve them. Edit the source, save it, and rerun the command
after every change. Exercises begin as working copies of examples, so simply
running an untouched exercise does not mean you have completed the task.

To see the individual steps once, you can also run these commands manually:

```sh
clang++ -std=c++20 -Wall -Wextra course/01-basics/01-first-program/example.cpp -o course/01-basics/demo
./course/01-basics/demo
rm course/01-basics/demo
```

The source path identifies the text to compile; `-o` names the executable.
`-std=c++20` selects the language version. `-Wall -Wextra` enable useful warnings.
The second command runs the executable, and the third removes it. If compilation
fails, fix the error before attempting the second command. Prefer the helper
for everyday practice because it handles those steps for you.

## How to know you are improving

Use each lesson's input/output cases and checklist. Explain the result in your
own words, change a value, and predict what will happen before running again.
Checking results manually is enough for this chapter. Automated assertions,
exceptions, and test harnesses are later topics; they are not prerequisites here.

The course-wide runner labels this chapter GUIDED rather than claiming that
running examples proves you completed it. For maintainers,
`bash course/01-basics/run.sh --check-examples` verifies all nine supplied examples
against fixed expected outputs. It never grades or replaces your exercises.

After lesson 9, practice another small program using the same ideas before
moving on to [user-defined types](../02-user-defined-types/README.md). Each
remaining chapter now has three guided lessons with the same learning routine.
The chapter list is a roadmap, not a deadline. The shared runner also accepts
`bash course/lesson.sh 01-basics 01-first-program example`; both forms work.
