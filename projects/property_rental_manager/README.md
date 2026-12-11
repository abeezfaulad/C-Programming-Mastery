# Property Rental Manager

rental units and monthly occupancy values.

## Build and run

```sh
make
./property_rental_manager
make clean
```

## Modules

- `property_rental_manager.h`: record schema and API.
- `property_rental_manager.c`: input validation, record insertion, listing, and aggregation.
- `main.c`: interactive demonstration.

The current version uses in-memory records and intentionally keeps the domain model small so learners can extend it with scheduling constraints, persistence, and automated tests.
