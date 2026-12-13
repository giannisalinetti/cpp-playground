# Learn C++ one small step at a time

This C++20 course uses Bjarne Stroustrup's *A Tour of C++, Third Edition* as its
reading companion. Each chapter is broken into small guided lessons. Start with
the [first program](01-basics/01-first-program/README.md) if you are new to C++;
no previous programming language is required at the start.

These are original companion lessons, not copied book exercises. They introduce
selected topics in a prerequisite-based sequence rather than covering every
section of the book. References: [author's page](https://stroustrup.com/tour3.html)
and [publisher's contents](https://www.informit.com/store/tour-of-c-plus-plus-9780136816485).

## The learning routine

1. Read one idea and the explanation of its new syntax.
2. Predict the complete example's output, then run it.
3. Make the small suggested modification in your exercise copy.
4. Try the independent task; use the hint when needed.
5. Compare the result with the supplied cases and answer the reflection.

Use the lesson checklists to track learning. Running an unchanged example or
compiling a starter does not mean you completed the exercise. Take as long as
you need; book chapter numbers organize the material, not your schedule.
Manual checks come first. Assertions are introduced in chapter 4, after functions
and simple error handling. Automated practice tests remain optional.

## Start and run a lesson

You need Bash, standard shell utilities, and a C++20 compiler with its standard
library. The default is clang++; later lessons use concepts, ranges, and jthread.
No third-party C++ dependencies are needed. From the repository root:

```sh
bash course/lesson.sh 01-basics 01-first-program example
bash course/lesson.sh 01-basics 01-first-program exercise
```

The second command runs your editable working copy. Both compile, run only after
successful compilation, and remove the generated binary afterward. Programs
that request input wait for you to type it and press Enter. Save your source
changes before rerunning. Existing chapter-one commands still work:

```sh
bash course/01-basics/run.sh 01-first-program example
```

## Chapter roadmap

Chapter 1 has nine lessons. Each subsequent chapter has three, for **63 guided
lessons** in total. Follow the sequence; later lessons build on earlier syntax.

| Chapter | Learning focus |
| --- | --- |
| [01: The Basics](01-basics/README.md) | From a first program to a unit converter |
| [02: User-Defined Types](02-user-defined-types/README.md) | Group related values before working with collections and named choices. |
| [03: Modularity](03-modularity/README.md) | Pass data deliberately, give names a home, and split a program into files. |
| [04: Error Handling](04-error-handling/README.md) | Check assumptions, report failures, and introduce small automated checks. |
| [05: Classes](05-classes/README.md) | Give data an interface, initialize it reliably, and preserve its rules. |
| [06: Essential Operations](06-essential-operations/README.md) | Understand copies, moves, and automatic cleanup. |
| [07: Templates](07-templates/README.md) | Reuse an operation and a type across different value types. |
| [08: Concepts and Generic Programming](08-concepts/README.md) | State which types a generic operation accepts. |
| [09: Library Overview](09-library-overview/README.md) | Choose standard-library tools and read their interfaces. |
| [10: Strings and Regular Expressions](10-strings/README.md) | Own text, view text, and recognize simple patterns. |
| [11: Input and Output](11-input-output/README.md) | Handle input state, parse text, and format output. |
| [12: Containers](12-containers/README.md) | Choose collections by how you need to access their elements. |
| [13: Algorithms](13-algorithms/README.md) | Find, reorder, and select values using standard algorithms. |
| [14: Ranges](14-ranges/README.md) | Apply operations to whole collections and compose lazy views. |
| [15: Pointers and Containers](15-pointers-and-containers/README.md) | Distinguish observation, ownership, and alternative values. |
| [16: Utilities](16-utilities/README.md) | Use units, callable wrappers, and structured results. |
| [17: Numerics](17-numerics/README.md) | Accumulate numbers, work with complex values, and sample bounded random values. |
| [18: Concurrency](18-concurrency/README.md) | Start independent work, collect results, and protect shared data. |
| [19: History and Compatibility](19-history-and-compatibility/README.md) | Identify language requirements and make platform assumptions explicit. |

The [toolchain check](00-toolchain/README.md) is an optional assertion-based
exercise to revisit after chapter 4. The [capstone](capstone/README.md) is a
final project after the relevant lessons. Neither is needed to start chapter 1.

## Optional practice after a chapter

Chapters 2–19 retain the earlier compact challenges in their practice folders.
They have TODO starters, automated tests, and separate reference solutions.
Some early challenges combine later ideas: wait until those are familiar,
rather than treating a TODO failure as a prerequisite for the next lesson.
Each chapter links to its practice brief.

```sh
bash course/run.sh --practice 02-user-defined-types
bash course/run.sh --solutions 02-user-defined-types
```

Reference solutions are [spoilers](solutions/README.md). They apply only to the
compact practice challenges. Solution runs use temporary copies and never
replace your lesson or practice work. Lesson tasks provide hints and manual
checks rather than filled-in answers.

## Commands for checking the material

You do not need these commands for the normal learning routine:

```sh
bash course/lesson.sh 02-user-defined-types --list
bash course/lesson.sh 02-user-defined-types --check-examples
bash course/lesson.sh 02-user-defined-types --check-starters
bash course/run.sh --examples --all
bash course/run.sh --practice --all
bash course/run.sh --solutions --all
```

Example checks feed the documented input and compare the actual output with
its fixture. Starter checks only compile: they do not grade exercise behavior.
The checked-in starters are working example copies. Preserve example files if
you want their baseline checks to remain meaningful; experiment in exercise.cpp.
The separate-compilation lesson shares its support implementation between both.

The course-wide runner without a mode lists GUIDED chapters and does no grading.
Practice checks report PASS, UNFINISHED for TODOs, or FAIL. A fresh scaffold has
18 unfinished optional challenges; reference checks pass those and the toolchain
check, while chapter 1 is GUIDED. Exit status 0 means the selected checks passed
(or only guidance was listed), 1 means a build/run/check failed or a TODO remains,
and 2 means an invalid option or setup problem. Compiler diagnostics describe
unsupported language/library features; they are not reported as exercise TODOs.
Interactive lesson runs preserve the program's own exit status, which can differ
from those check-mode codes if you explicitly return a nonzero value from main.

## Compiler and cleanup details

Use CXX for one compiler executable or path, for example:

```sh
CXX=g++ bash course/lesson.sh 02-user-defined-types 01-records example
SANITIZE=1 bash course/lesson.sh 15-pointers-and-containers --check-examples
```

The helpers compile with `-std=c++20 -Wall -Wextra -pthread`. Automated checks
also use `-Werror`; warnings should be fixed. SANITIZE=1 adds AddressSanitizer
and UndefinedBehaviorSanitizer when the compiler/runtime supports them. These
are not data-race detectors. The default build keeps assertions enabled.
Temporary files live under .build and are removed on completion, failure, or
handled interruption. A forced termination such as SIGKILL may leave a folder.
No helper deletes or overwrites your source files.

C++20 is the baseline. Named modules and coroutines are optional later reading,
not part of these introductory examples. Any future C++23-only material must be
labeled explicitly; none of the required lessons uses C++23.
