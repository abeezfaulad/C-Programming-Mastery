# Coastal Fisheries Distribution Planner

A modular C11 command-line application for maintaining coastal fisheries distribution planner records.

## Features
- Add and persist records.
- List stored records.
- Calculate aggregate record value.
- Separate domain entry point, record operations, and file persistence modules.

## Build and run

```sh
make
./coastal_fisheries_distribution_planner
make clean
```

Requires a C11 compiler and GNU Make. Data is written to `coastal_fisheries_distribution_planner.csv` in the current working directory. Names must not contain commas because the demonstration store uses a simple CSV format. This is an educational local application, not a production database.
