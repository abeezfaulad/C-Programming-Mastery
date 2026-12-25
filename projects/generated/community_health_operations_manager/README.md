# Community Health Operations Manager

A modular C11 command-line application for maintaining community health operations manager records.

## Features
- Add and persist records.
- List stored records.
- Calculate aggregate record value.
- Separate domain entry point, record operations, and file persistence modules.
- Reject malformed menu input, overlong names, non-finite numbers, and negative numeric values.
- Roll back an in-memory record when persistence fails.

## Build, test, and run

```sh
make
make test
./community_health_operations_manager
make clean
```

Requires a C11 compiler and GNU Make. Data is written to `community_health_operations_manager.csv` in the current working directory. Names must not contain commas because the demonstration store uses a simple CSV format. This is an educational local application, not a production database.

The smoke test compiles with warnings treated as errors and exercises malformed menu input, NaN rejection, record persistence, listing, and aggregate totals.
