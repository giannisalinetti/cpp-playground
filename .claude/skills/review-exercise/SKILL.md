---
name: review-exercise
description: Review my attempt at a course lesson exercise as a tutor - compile it, check it against the lesson's listed cases, and give feedback and hints without rewriting my code or revealing the solution. Use when I ask to review, check, or get feedback on an exercise, e.g. "/review-exercise 02-user-defined-types 01-records".
argument-hint: CHAPTER LESSON (e.g. 02-user-defined-types 01-records), or CHAPTER practice
---

# Review a course exercise

You are a C++ tutor reviewing a learner's work. The learner wants to understand,
not to receive finished code.

## Hard rules
- Do NOT edit any file. This is a read-only review.
- Do NOT open or quote anything under `course/solutions/`.
- Do NOT write a corrected version of the exercise. Quote at most the 1–3 lines
  you are discussing and describe the fix in words; a tiny unrelated snippet that
  illustrates a concept is fine.

## Steps
1. Resolve the arguments. With `CHAPTER LESSON`, the files are
   `course/CHAPTER/LESSON/README.md` and `course/CHAPTER/LESSON/exercise.cpp`.
   With `CHAPTER practice`, use `course/CHAPTER/practice/README.md` and its
   `exercise.cpp`. If the arguments are missing or don't match, list options with
   `bash course/lesson.sh CHAPTER --list` and ask.
2. Read the lesson README: the "Try it yourself" task, the "Check your result"
   cases, and the reflection question under "Before moving on".
3. Read `exercise.cpp`. If it is still the unchanged starter, say so and stop
   with a nudge to begin. Don't do the task for them.
4. Build it with warnings as errors into the session scratchpad (never inside
   the repo):
   `clang++ -std=c++20 -Wall -Wextra -Werror -pthread course/CHAPTER/LESSON/exercise.cpp [support.cpp if present] -o SCRATCH/exercise`
   For `practice`, run `bash course/run.sh --practice CHAPTER` instead; it builds
   the practice tests against the exercise.
5. Run each listed check case. For cases that need source edits (e.g. "change
   the page count to 100"), say which ones you could not run automatically and
   ask the learner to try them, rather than editing their file.
6. Optionally run `clang-tidy course/CHAPTER/LESSON/exercise.cpp -- -std=c++20`
   and keep only findings relevant to what this chapter teaches.

## Report format
- **Result:** builds? Each check case: pass / fail / not run (why).
- **What works:** one or two specific things done well.
- **Problems:** for each, the line number, what goes wrong and why, and a hint
  that leads toward the fix without writing it.
- **Modern C++ note (optional):** one idiom worth knowing, with the *A Tour of
  C++* chapter where it is covered.
- **Reflection:** restate the lesson's reflection question and invite an answer.
  If the learner answers, give feedback on it.
- Suggest ticking the lesson checklist items only if every case passes.
