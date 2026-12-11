# Student Registry

A modular C11 command-line application for maintaining a small student register.

## Features
- Add a student with an ID, name, age, and GPA.
- List saved records.
- Find a student by ID.
- Append records to a local text database (`students.db`).

## Build and run
```sh
make
./student_registry
```

Run `make clean` to remove the executable and local database.

## Structure
- `include/student.h` — shared student model and public operations.
- `src/main.c` — input validation and interactive menu.
- `src/student_store.c` — persistence and lookup operations.
- `Makefile` — reproducible build.

The database is a learning-oriented pipe-delimited text file. Names must not contain `|`; this is not a production student-information system.
