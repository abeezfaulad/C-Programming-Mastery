# Water Distribution Distribution Planner

A modular C11 command-line application for maintaining water distribution distribution planner records.

## Features
- Add and persist records.
- List stored records.
- Calculate aggregate record value.
- Separate domain entry point, record operations, and file persistence modules.

## Build and run

```sh
make
./water_distribution_distribution_planner
make clean
```

Requires a C11 compiler and GNU Make. Data is written to `water_distribution_distribution_planner.csv` in the current working directory. Names must not contain commas because the demonstration store uses a simple CSV format. This is an educational local application, not a production database.
