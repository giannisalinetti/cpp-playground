# 03 — Let scope manage cleanup

**Prerequisites:** the preceding lesson in this chapter. Book companion: *A Tour of C++, Third Edition*, Chapter 6.

## Understand one idea

An object's lifetime ends when its enclosing scope ends. Its destructor runs automatically at that point, including while leaving a scope because of an exception. Standard resource-owning types use this behavior to release resources.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <iostream>

class Notice {
public:
    Notice() { std::cout << "Start\n"; }
    ~Notice() { std::cout << "Finish\n"; }
};

int main() {
    std::cout << "Before\n";
    {
        Notice notice;
        std::cout << "Inside\n";
    }
    std::cout << "After\n";
}
```

### Understand the new syntax

The constructor prints Start and `~Notice` prints Finish. The inner braces create a scope. notice is destroyed before execution reaches After. This example makes lifetime visible; normally a destructor releases an owned resource instead of printing. A class containing a vector often needs no custom destructor because the member already cleans itself up: this is the rule of zero.

## Predict, then run

Write down what you expect before running. Trace which statement produces each
line, and note any operations that change an object or transfer control.

From the repository root:

```sh
bash course/lesson.sh 06-essential-operations 03-lifetime example
```

Expected output:

```text
Before
Start
Inside
Finish
After
```

Compare this with your prediction. If it differs, trace the example again before
moving on.

## Make a small modification

Open [exercise.cpp](exercise.cpp), which starts as a working copy of the example.
Add another inner scope containing a Notice and predict its cleanup position.

Save and rerun after each change:

```sh
bash course/lesson.sh 06-essential-operations 03-lifetime exercise
```

## Try it yourself

Create two named Notice objects in the same inner scope. Give each a string name printed by its constructor and destructor; observe the order.

### Check your result

If A is constructed before B, cleanup prints B before A. Both finish before After.

Change the values in your source and rebuild unless the task reads input.
Check each case separately. A successful build alone does not verify the result.

`<details>`
`<summary>`Hint — open if needed</summary>

Store a std::string member and initialize it in the constructor; destructors can print that member.

</details>

## Before moving on

- [ ] I explained each new construct in the example.
- [ ] I predicted and ran the example.
- [ ] I made the small modification and observed the result.
- [ ] I completed the independent task and checked all listed cases.
- [ ] I can answer: Why does automatic cleanup reduce the number of paths where you might forget to release a resource?

[Previous lesson](../02-moving/README.md) · [Chapter overview](../README.md)
