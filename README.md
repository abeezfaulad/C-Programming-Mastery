# C Programming Mastery

A structured, compiler-first collection for learning the C programming language from fundamentals through systems programming and algorithmic problem solving.

## Goals

- Standalone, readable C programs organized by topic.
- Portable examples targeting ISO C17 unless a program explicitly documents a POSIX or platform-specific dependency.
- Clear explanations, build instructions, and expected behavior.
- Tests and compile checks so examples remain buildable.

## Repository layout

```text
programs/
  01_fundamentals/
  02_control_flow/
  03_functions/
  04_number_theory/
  05_arrays/
  06_strings/
  07_pointers/
  08_memory/
  09_structures/
  10_files/
  11_bitwise/
  12_algorithms/
  13_data_structures/
  14_systems/
docs/
tests/
projects/
```

## Build one program

Use a C17 compiler such as GCC or Clang:

```sh
cc -std=c17 -Wall -Wextra -Wpedantic -O2 programs/01_fundamentals/hello_world.c -o hello_world
./hello_world
```

Programs are independent translation units. Compile one source file at a time unless its directory explicitly documents a multi-file build.

## Portability

- The default language baseline is ISO C17.
- POSIX, Linux, Windows, embedded, and compiler-extension examples must be clearly labeled.
- Examples should check input and allocation failures and avoid undefined behavior.
- Algorithms should state important preconditions and complexity where relevant.

## Learning path

Start with fundamentals and control flow, then functions, arrays and strings, pointers and dynamic memory, structures, files, algorithms, data structures, and systems topics.

## Current contents

- 20 standalone C programs across fundamentals and control flow.
- A program index, build guide, Makefile syntax-check target, contribution guidelines, and MIT license.

Run `make check` to syntax-check every committed program.

## Status

The 1,500-program target is being built in topic-based, reviewable increments. A program is counted as complete only when its source and documentation are committed; a catalog entry alone is not a completed program.

## License

MIT. See [LICENSE](LICENSE).
