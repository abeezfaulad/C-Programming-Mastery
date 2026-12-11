# Vocational Training Appointment Platform

A modular C11 command-line application for maintaining vocational training appointment platform records.

## Features
- Add and persist records.
- List stored records.
- Calculate aggregate record value.
- Separate domain entry point, record operations, and file persistence modules.

## Build and run

```sh
make
./vocational_training_appointment_platform
make clean
```

Requires a C11 compiler and GNU Make. Data is written to `vocational_training_appointment_platform.csv` in the current working directory. Names must not contain commas because the demonstration store uses a simple CSV format. This is an educational local application, not a production database.
