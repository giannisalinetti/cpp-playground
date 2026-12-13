# 02 — Look up values by a key

**Prerequisites:** the preceding lesson in this chapter. Book companion: *A Tour of C++, Third Edition*, Chapter 12.

## Understand one idea

A map associates a unique key with a value. It is useful when a name identifies the data more clearly than a numerical position.

## Read the complete example

[example.cpp](example.cpp):

```cpp
#include <iostream>
#include <map>
#include <string>

int main() {
    std::map<std::string, int> counts;
    ++counts["apple"];
    ++counts["apple"];
    ++counts["pear"];
    std::cout << counts.at("apple") << "\n" << counts.size() << "\n";
}
```

### Understand the new syntax

`map<string,int>` maps text keys to integer counts. operator[] inserts a missing key with an initially zero int value, then ++ increments it. at looks up an existing key and throws if absent without inserting. size counts distinct keys, not the sum of their values. std::map orders entries by key.

## Predict, then run

Write down what you expect before running. Trace which statement produces each
line, and note any operations that change an object or transfer control.

From the repository root:

```sh
bash course/lesson.sh 12-containers 02-maps example
```

Expected output:

```text
2
2
```

Compare this with your prediction. If it differs, trace the example again before
moving on.

## Make a small modification

Open [exercise.cpp](exercise.cpp), which starts as a working copy of the example.
Add another pear occurrence; apple's count and the number of keys stay unchanged.

Save and rerun after each change:

```sh
bash course/lesson.sh 12-containers 02-maps exercise
```

## Try it yourself

Count occurrences in a vector of words using a map, then print counts for known keys.

### Check your result

For red,blue,red, the counts are red=2 and blue=1, with size 2. An empty word list produces an empty map.

Change the values in your source and rebuild unless the task reads input.
Check each case separately. A successful build alone does not verify the result.

`<details>`
`<summary>`Hint — open if needed</summary>

Loop over the words and increment counts[word].

</details>

## Before moving on

- [ ] I explained each new construct in the example.
- [ ] I predicted and ran the example.
- [ ] I made the small modification and observed the result.
- [ ] I completed the independent task and checked all listed cases.
- [ ] I can answer: Why could using operator[] merely to inspect a missing key change the map?

[Previous lesson](../01-vector-access/README.md) · [Chapter overview](../README.md) · [Next lesson](../03-sets/README.md)
