# Community Food Bank

donation intake and distribution stock.

## Build

```sh
make
./community_food_bank
make clean
```

## Structure

- `community_food_bank.h`: public record type and module API.
- `community_food_bank.c`: validation, insertion, listing, and aggregation logic.
- `main.c`: interactive demonstration.

This starter project uses bounded in-memory records. It demonstrates module boundaries and validation; persistence, audit trails, and role-based access are extension exercises.
