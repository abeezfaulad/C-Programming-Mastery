#!/usr/bin/env sh
set -eu

project_dir=$(CDPATH= cd -- "$(dirname -- "$0")/.." && pwd)
tmp_dir=$(mktemp -d)
trap 'rm -rf "$tmp_dir"' EXIT HUP INT TERM

cc -std=c11 -Wall -Wextra -Wpedantic -Werror -O2 \
  "$project_dir/main.c" "$project_dir/record.c" "$project_dir/storage.c" \
  -o "$tmp_dir/community_health_operations_manager"

(
  cd "$tmp_dir"
  printf '%s\n' \
    'not-a-choice' \
    '1' 'Bad numeric record' 'nan' \
    '1' 'Valid record' '2.5' '4' \
    '2' '3' '0' |
    ./community_health_operations_manager > output.txt

  grep -q 'Enter a valid menu number.' output.txt
  grep -q 'Enter finite, non-negative numeric values.' output.txt
  grep -q 'Valid record' output.txt
  grep -q 'Records: 1 | Total value: 10.00' output.txt
  test "$(wc -l < community_health_operations_manager.csv)" -eq 1
  grep -q '^1,Valid record,2.500000,4.000000$' community_health_operations_manager.csv
)

echo "Community Health Operations Manager smoke tests passed."
