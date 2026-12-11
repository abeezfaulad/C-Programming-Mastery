# Building and checking

## Requirements

- A C compiler with C17 support (GCC or Clang recommended).
- GNU Make is optional; the commands below can also be run directly.

## Check all current standalone programs

```sh
make check
```

This runs the compiler in syntax-only mode with warnings enabled. It does not create executables or modify source files.

## Build one program

```sh
cc -std=c17 -Wall -Wextra -Wpedantic -O2 \
  programs/02_control_flow/10_prime_check.c -o prime_check
./prime_check
```

Each example is independent. Do not pass every source file to one compiler invocation because each has its own main function.

## Platform-specific examples

When a program requires POSIX, Linux, Windows, a microcontroller SDK, or a compiler extension, its source and accompanying documentation must identify that requirement explicitly.
