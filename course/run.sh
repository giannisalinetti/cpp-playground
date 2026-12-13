#!/usr/bin/env bash
set -u
set -o pipefail
ulimit -c 0

course_dir=$(cd -- "$(dirname -- "${BASH_SOURCE[0]}")" && pwd) || exit 2
stages=(00-toolchain 01-basics 02-user-defined-types 03-modularity
        04-error-handling 05-classes 06-essential-operations 07-templates
        08-concepts 09-library-overview 10-strings 11-input-output 12-containers
        13-algorithms 14-ranges 15-pointers-and-containers 16-utilities
        17-numerics 18-concurrency 19-history-and-compatibility)
usage() {
    printf 'Usage: bash course/run.sh [--examples|--practice|--solutions] [--all|chapter]\n'
    printf '       bash course/run.sh --list\n'
}
mode=guided
selection=--all
selected=false
for argument in "$@"; do
    case "$argument" in
        --help) usage; exit 0 ;;
        --list)
            if (( $# != 1 )); then usage >&2; exit 2; fi
            printf '%s\n' "${stages[@]}"; exit 0 ;;
        --examples|--practice|--solutions)
            if [[ $mode != guided ]]; then usage >&2; exit 2; fi
            mode=${argument#--} ;;
        *)
            if [[ $selected == true ]]; then usage >&2; exit 2; fi
            selection=$argument; selected=true ;;
    esac
done
if [[ $selection != --all ]]; then
    found=false
    for stage in "${stages[@]}"; do
        if [[ $selection == "$stage" ]]; then found=true; fi
    done
    if [[ $found == false ]]; then printf 'Unknown chapter: %s\n' "$selection" >&2; exit 2; fi
    stages=("$selection")
fi
if [[ $mode == guided ]]; then
    for stage in "${stages[@]}"; do
        printf 'GUIDED: course/%s/README.md — follow the lesson checklists.\n' "$stage"
    done
    printf 'This lists the learning path; it does not grade completion.\n'
    exit 0
fi
compiler=${CXX:-clang++}
if ! command -v "$compiler" > /dev/null; then
    printf 'TOOLCHAIN ERROR: compiler not found: %s\n' "$compiler" >&2; exit 2
fi
mkdir -p "$course_dir/.build" || exit 2
build_dir=$(mktemp -d "$course_dir/.build/run.XXXXXX") || exit 2
trap 'rm -rf -- "$build_dir"' EXIT
trap 'exit 130' INT
trap 'exit 143' TERM
flags=(-std=c++20 -Wall -Wextra -Werror -pthread)
case ${SANITIZE:-0} in
    0) ;;
    1) flags+=(-g -fsanitize=address,undefined -fno-omit-frame-pointer) ;;
    *) printf 'SANITIZE must be 0 or 1.\n' >&2; exit 2 ;;
esac
cp "$course_dir/test_support.hpp" "$build_dir/" || exit 2
passed=0; unfinished=0; failed=0; guided=0
printf 'Mode: %s\n' "$mode"
for stage in "${stages[@]}"; do
    printf '\nChecking %s\n' "$stage"
    if [[ $mode == examples && $stage != 00-toolchain ]]; then
        bash "$course_dir/lesson.sh" "$stage" --check-examples
        result=$?
        if (( result == 0 )); then passed=$((passed + 1)); else failed=$((failed + 1)); fi
        continue
    fi
    if [[ $stage == 01-basics ]]; then
        printf 'GUIDED: use the lesson checklists; no compact practice exercise.\n'
        guided=$((guided + 1)); continue
    fi
    source_dir="$course_dir/$stage/practice"
    if [[ $stage == 00-toolchain ]]; then source_dir="$course_dir/$stage"; fi
    work="$build_dir/$stage/practice"
    if [[ $stage == 00-toolchain ]]; then work="$build_dir/$stage"; fi
    mkdir -p "$work" || exit 2
    cp "$source_dir/"*.cpp "$work/" || exit 2
    if [[ -f $source_dir/exercise.hpp ]]; then cp "$source_dir/exercise.hpp" "$work/" || exit 2; fi
    if [[ $mode == solutions && $stage != 00-toolchain ]]; then
        cp "$course_dir/solutions/$stage/"* "$work/" || exit 2
    fi
    sources=("$work/tests.cpp")
    if [[ -f $work/exercise.cpp ]]; then sources+=("$work/exercise.cpp"); fi
    if "$compiler" "${flags[@]}" "${sources[@]}" -o "$work/demo"; then
        "$work/demo"
        result=$?
        case $result in
            0) printf 'PASS %s\n' "$stage"; passed=$((passed + 1)) ;;
            77) printf 'UNFINISHED %s\n' "$stage"; unfinished=$((unfinished + 1)) ;;
            *) printf 'FAIL %s (tests, exit %d)\n' "$stage" "$result"; failed=$((failed + 1)) ;;
        esac
    else
        printf 'FAIL %s (compilation or compiler support; see diagnostics)\n' "$stage"
        failed=$((failed + 1))
    fi
done
printf '\nChecks (%s): %d/%d passed; %d guided; %d unfinished; %d failed.\n' \
    "$mode" "$passed" "${#stages[@]}" "$guided" "$unfinished" "$failed"
(( unfinished == 0 && failed == 0 ))
