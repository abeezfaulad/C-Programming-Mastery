# Inventory Control

A modular C11 stock-management application with local persistence.

## Features
- Register stock items.
- Display the current item list.
- Increase or decrease quantities.
- Reject adjustments that would make stock negative.
- Store records in `inventory.db`.

## Build and run
```sh
make
./inventory_control
```

Use `make clean` to remove generated files.

## Structure
- `include/inventory.h` — inventory record and public API.
- `src/main.c` — command-line interface and input validation.
- `src/inventory_store.c` — storage, listing, and stock adjustment.
- `Makefile` — build instructions.

This is an educational single-user inventory tool. It does not implement concurrent access, audit trails, tax rules, or transactional database guarantees.
