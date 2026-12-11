# Examination Scheduler

exam sessions and room-capacity planning.

## Build and run

```sh
make
./exam_scheduler
make clean
```

## Modules

- `exam_scheduler.h`: record schema and API.
- `exam_scheduler.c`: input validation, record insertion, listing, and aggregation.
- `main.c`: interactive demonstration.

The current version uses in-memory records and intentionally keeps the domain model small so learners can extend it with scheduling constraints, persistence, and automated tests.
