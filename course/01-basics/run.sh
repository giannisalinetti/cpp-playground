#!/usr/bin/env bash
# Keep the original chapter-one commands working with the shared lesson helper.
chapter_dir=$(cd -- "$(dirname -- "${BASH_SOURCE[0]}")" && pwd) || exit 2
if [[ ${1:-} == --help && $# == 1 ]]; then
    printf 'Usage: bash course/01-basics/run.sh LESSON [example|exercise]\n'
    printf '       bash course/01-basics/run.sh --list|--check-examples|--check-starters\n'
    exit 0
fi
exec bash "$chapter_dir/../lesson.sh" 01-basics "$@"
