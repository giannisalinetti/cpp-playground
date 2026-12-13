#!/usr/bin/env bash
set -u
set -o pipefail
ulimit -c 0
shopt -s nullglob

course_dir=$(cd -- "$(dirname -- "${BASH_SOURCE[0]}")" && pwd) || exit 2
usage() {
    printf 'Usage: bash course/lesson.sh CHAPTER LESSON [example|exercise]\n'
    printf '       bash course/lesson.sh CHAPTER --list|--check-examples|--check-starters\n'
}
if [[ ${1:-} == --help && $# == 1 ]]; then usage; exit 0; fi
if (( $# < 2 || $# > 3 )); then usage >&2; exit 2; fi
chapter=$1
selection=$2
mode=${3:-example}
if [[ ! $chapter =~ ^[0-9]{2}-[a-z0-9-]+$ || ! -d $course_dir/$chapter ]]; then
    printf 'Unknown chapter: %s\n' "$chapter" >&2; exit 2
fi
chapter_dir="$course_dir/$chapter"
lessons=()
for directory in "$chapter_dir/"[0-9][0-9]-*/; do
    if [[ -f ${directory}example.cpp ]]; then
        name=${directory%/}
        lessons+=("${name##*/}")
    fi
done
if (( ${#lessons[@]} == 0 )); then
    printf 'No guided lessons in %s. Read its README instead.\n' "$chapter" >&2; exit 2
fi
case "$selection" in
    --list|--check-examples|--check-starters)
        if (( $# != 2 )); then usage >&2; exit 2; fi
        if [[ $selection == --list ]]; then printf '%s\n' "${lessons[@]}"; exit 0; fi
        mode=${selection#--} ;;
    *)
        if [[ $mode != example && $mode != exercise ]]; then usage >&2; exit 2; fi
        found=false
        for lesson in "${lessons[@]}"; do
            if [[ $selection == "$lesson" ]]; then found=true; fi
        done
        if [[ $found == false ]]; then printf 'Unknown lesson: %s\n' "$selection" >&2; exit 2; fi
        lessons=("$selection") ;;
esac
compiler=${CXX:-clang++}
if ! command -v "$compiler" > /dev/null; then
    printf 'Compiler not found: %s. Install a C++20 compiler or set CXX.\n' "$compiler" >&2; exit 2
fi
mkdir -p "$course_dir/.build" || exit 2
build_dir=$(mktemp -d "$course_dir/.build/lesson.XXXXXX") || exit 2
trap 'rm -rf -- "$build_dir"' EXIT
trap 'exit 130' INT
trap 'exit 143' TERM
flags=(-std=c++20 -Wall -Wextra -pthread)
if [[ $mode == check-* ]]; then flags+=(-Werror); fi
case ${SANITIZE:-0} in
    0) ;;
    1) flags+=(-g -fsanitize=address,undefined -fno-omit-frame-pointer) ;;
    *) printf 'SANITIZE must be 0 or 1.\n' >&2; exit 2 ;;
esac
failed=0
for lesson in "${lessons[@]}"; do
    directory="$chapter_dir/$lesson"
    source_mode=$mode
    case "$mode" in
        check-examples) source_mode=example ;;
        check-starters) source_mode=exercise ;;
    esac
    sources=("$directory/$source_mode.cpp")
    if [[ -f $directory/support.cpp ]]; then sources+=("$directory/support.cpp"); fi
    printf 'Building %s/%s (%s)\n' "$chapter" "$lesson" "$source_mode"
    if ! "$compiler" "${flags[@]}" "${sources[@]}" -o "$build_dir/demo"; then
        printf 'FAIL: compilation. Fix the diagnostics, save, and try again.\n' >&2
        failed=$((failed + 1)); continue
    fi
    if [[ $mode == check-starters ]]; then
        printf 'PASS: starter compiles (exercise behavior is not graded).\n'
    elif [[ $mode == check-examples ]]; then
        if [[ ! -f $directory/example.in || ! -f $directory/example.out ]]; then
            printf 'Missing example input/output fixture.\n' >&2; exit 2
        fi
        if ! "$build_dir/demo" < "$directory/example.in" > "$build_dir/actual.out"; then
            printf 'FAIL: example execution.\n' >&2
            failed=$((failed + 1)); continue
        fi
        if cmp -s "$directory/example.out" "$build_dir/actual.out"; then
            printf 'PASS: documented example output.\n'
        else
            printf 'FAIL: expected output:\n' >&2
            cat "$directory/example.out" >&2
            printf 'Actual output:\n' >&2
            cat "$build_dir/actual.out" >&2
            failed=$((failed + 1))
        fi
    else
        printf 'Running. If the lesson reads input, type its values and press Enter.\n'
        "$build_dir/demo"
        exit $?
    fi
done
(( failed == 0 ))
