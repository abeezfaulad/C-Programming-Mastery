# Fleet Dispatch Planner

vehicle allocation and driver dispatch records.

## Build

```sh
make
./fleet_dispatch
make clean
```

## Structure

- `fleet_dispatch.h`: public record type and module API.
- `fleet_dispatch.c`: validation, insertion, listing, and aggregation logic.
- `main.c`: interactive demonstration.

This starter project uses bounded in-memory records. It demonstrates module boundaries and validation; persistence, audit trails, and role-based access are extension exercises.
