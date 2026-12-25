# C Programming Mastery

A collection of C exercises, standalone programs, and multi-file projects. The repository is intended for people who want to practise C by reading source code, compiling programs, changing them, and experimenting with how they work.

It covers the basics as well as pointers, memory, algorithms, data structures, file handling, and small command-line applications.

## Repository contents

| Directory | What's there |
|---|---|
| `programs/` | Topic-based C exercises and examples |
| `applications/` | Standalone applications |
| `applications/generated/` | Domain-focused standalone C applications |
| `projects/` | Multi-file C projects |
| `projects/generated/` | Generated multi-file project examples |
| `.github/workflows/` | Automated build and formatting checks |
| `docs/` | Additional project documentation |

Current collection counts:

- **3,309** C source files under `programs/`.
- **1,789** standalone application source files under `applications/`.
- **758** modular project Makefiles under `projects/`.

These are file/project inventory counts, not counts of unique algorithms or production-ready systems. In particular, the generated application and project collections use a shared record-management approach with domain-specific variations. They are useful for practising C structures, functions, file I/O, modular code, and command-line workflows; they should not be mistaken for hundreds of unrelated software designs.

## Topics covered

- Fundamentals, input/output, and control flow
- Operators, mathematics, and loops
- Functions and recursion
- Arrays, strings, and matrices
- Pointers, structures, and memory management
- Searching, sorting, and data structures
- File handling and multi-file applications

The repository also contains extended and generated exercise groups. Browse the folders to find examples at different levels.

## Requirements

- GCC or Clang
- C11 support for the generated application examples
- GNU Make for the modular projects
- A POSIX-like shell for the commands below

## Compile a standalone program

For example:

```bash
cc -std=c11 -Wall -Wextra -Wpedantic -O2 \\
  applications/generated/aquaculture_asset_register.c -o app
./app
```

## Build a modular project

```bash
cd projects/generated/community_health_operations_manager
make
./community_health_operations_manager
make clean
```

## Run the repository checks

The root Makefile provides a syntax check for the standalone exercises under `programs/`:

```bash
make check
```

The generated collections also have a dedicated GitHub Actions workflow that compiles the generated standalone sources and builds the generated modular projects. A successful compile confirms that the code builds; it does not prove that every feature behaves correctly in every situation. Please test programs with normal, boundary, and invalid inputs before relying on their behavior.

## A note about the generated examples

The generated collections are educational examples built around a common record-management design. Their simple local CSV persistence is intended for learning and experimentation, not for concurrent use or sensitive information. Treat these programs as starting points to inspect and improve, rather than production software.

## Contributing

Feedback and contributions are welcome. Please include the file or project you are changing, describe the issue, and test the affected program before submitting a change.

A few things that help keep the repository useful:

- Use clear names and keep functions focused.
- Check input and file-operation errors.
- Avoid undefined behavior and unsafe input functions.
- Keep standalone exercises self-contained.
- Keep larger projects split into sensible modules.
- Document platform-specific requirements.

Some parts of this repository were developed with AI assistance for code generation, debugging, and organization. The project is still being improved, and specific issues or constructive criticism are welcome.

## License

Released under the [MIT License](LICENSE).
