# Rural Clinic Operations Manager

A modular C11 command-line application for maintaining rural clinic operations manager records.

## Features
- Add and persist records.
- List stored records.
- Calculate aggregate record value.
- Separate domain entry point, record operations, and file persistence modules.

## Build and run

```sh
make
./rural_clinic_operations_manager
make clean
```

Requires a C11 compiler and GNU Make. Data is written to `rural_clinic_operations_manager.csv` in the current working directory. Names must not contain commas because the demonstration store uses a simple CSV format. This is an educational local application, not a production database.
