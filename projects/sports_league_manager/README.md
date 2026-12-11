# Sports League Manager

team registration and performance totals.

## Build and run

```sh
make
./sports_league_manager
make clean
```

## Modules

- `sports_league_manager.h`: record schema and API.
- `sports_league_manager.c`: input validation, record insertion, listing, and aggregation.
- `main.c`: interactive demonstration.

The current version uses in-memory records and intentionally keeps the domain model small so learners can extend it with scheduling constraints, persistence, and automated tests.
