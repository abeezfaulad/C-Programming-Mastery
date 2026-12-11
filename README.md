# C Programming Mastery

A large, topic-organized C learning repository that moves from first programs to algorithms, data structures, file handling, and complete command-line applications.

The repository is designed for **learning by reading, compiling, modifying, and testing source code**. Most exercises are standalone programs; larger projects are split into multiple source and header files.

## What is inside

| Area | Contents |
|---|---|
| `programs/` | Topic-based C exercises, from fundamentals to pointers and memory |
| `applications/` | 39 original standalone examples plus 1,750 generated domain-focused C11 applications |
| `projects/` | 8 original modular projects plus 750 generated multi-file projects |
| `.github/workflows/` | Automated formatting and compilation checks |

The repository now contains **2,500 new application/project entries** in the generated collections: 1,750 standalone applications and 750 modular projects. Including the pre-existing examples, that is 1,789 standalone applications and 758 modular projects.

## Topic groups

- `fundamentals/`
- `control_flow/`
- `mathematics/`
- `number_theory/`
- `loops_and_patterns/`
- `functions/`
- `recursion/`
- `arrays/`
- `searching_and_sorting/`
- `strings/`
- `matrices/`
- `pointers_and_memory/`

The `extended_*` and `generated_*` folders contain additional focused exercise sets. File count should not be interpreted as a count of unique algorithms.

## Standalone applications

The original standalone applications are in `applications/*.c`. The expanded collection is in `applications/generated/`; each generated source is independently compilable and provides record creation, listing, local persistence, and summary reporting with a domain-specific application label.

Compile one generated application at a time:

```sh
cc -std=c11 -Wall -Wextra -Wpedantic -O2 \
  applications/generated/aquaculture_asset_register.c -o app
./app
```

## Modular projects

The 8 original multi-file projects are directly under `projects/`. The 750 generated modular projects are under `projects/generated/<project-name>/`. Each generated project has a public header, implementation modules, a `main.c`, a Makefile, and a README.

Build an individual generated project:

```sh
cd projects/generated/community_health_operations_manager
make
./community_health_operations_manager
make clean
```

## Important scope and quality note

The generated collections are **domain-focused educational variants built around a common record-management design**. They are useful for practicing C modules, structures, file I/O, compilation, and small CLI workflows, but they are not 2,500 wholly independent algorithms or production-grade systems. Their simple CSV persistence is intended for local learning, not concurrent or sensitive data. A successful compile is not proof of complete functional correctness.

## Requirements

- GCC or Clang with C11 support.
- GNU Make for multi-file projects.
- A POSIX-like shell for the documented build commands.

The generated collection has a dedicated GitHub Actions workflow that compiles every generated standalone source and builds each generated modular project.

## Learning route

1. Fundamentals, input/output, and control flow.
2. Operators, mathematics, loops, and functions.
3. Recursion, arrays, strings, and matrices.
4. Pointers, dynamic memory, and structures.
5. Searching, sorting, algorithms, and data structures.
6. File handling and modular multi-file applications.
7. Extend the projects with tests, stronger validation, and a database backend.

## Quality and contribution notes

- Prefer readable names, consistent formatting, and small functions.
- Validate user input and check file-operation failures.
- Document platform-specific behavior and non-standard dependencies.
- Avoid undefined behavior and unsafe input functions.
- Keep standalone exercises self-contained; keep larger applications modular.

Automated checks are useful safeguards, not a substitute for reviewing program behavior and edge cases.

## License

MIT. See [LICENSE](LICENSE).
