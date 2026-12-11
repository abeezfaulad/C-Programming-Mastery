# Personal Expense Tracker

A modular C11 terminal application for recording and reviewing expenses.

## Features
- Record date, category, note, and amount.
- List saved expenses.
- Calculate total recorded spending.
- Persist records in `expenses.db`.

## Build and run
```sh
make
./expense_tracker
```

Use `make clean` to remove the executable and local database.

## Structure
- `include/expense.h` — expense model and API.
- `src/main.c` — interactive interface and input checks.
- `src/expense_store.c` — file storage and total calculation.
- `Makefile` — build instructions.

The database uses a pipe-delimited text format. Fields must not contain `|`. This project is an educational local tracker, not accounting software.
