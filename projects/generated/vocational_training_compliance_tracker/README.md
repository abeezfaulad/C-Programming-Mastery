# Vocational Training Compliance Tracker

A modular C11 command-line application for maintaining vocational training compliance tracker records.

## Features
- Add and persist records.
- List stored records.
- Calculate aggregate record value.
- Separate domain entry point, record operations, and file persistence modules.

## Build and run

```sh
make
./vocational_training_compliance_tracker
make clean
```

Requires a C11 compiler and GNU Make. Data is written to `vocational_training_compliance_tracker.csv` in the current working directory. Names must not contain commas because the demonstration store uses a simple CSV format. This is an educational local application, not a production database.
