# C Application Programs

The top-level `.c` files are the original standalone application examples. The expanded collection is in `generated/`.

## Generated standalone collection

There are **1,750 generated standalone C11 applications** in `generated/`. Each is a separate source file with a domain-focused name and a small local record workflow: add, list, persist, and summarize records.

Compile one at a time:

```sh
cc -std=c11 -Wall -Wextra -Wpedantic -O2 generated/aquaculture_asset_register.c -o app
./app
```

Data is stored in a CSV file in the current working directory. Names must not contain commas. These are educational local examples, not production systems.

## Original standalone applications

- Student management system
- Library management system
- Inventory and stock manager
- Personal expense tracker
- Contact book
- Bank account simulator
- Payroll management system
- Task and project manager
- Clinic appointment scheduler
- Hotel room reservation
- Quiz and exam engine
- Gradebook and transcript
- Event registration manager
- Movie ticket booking
- Restaurant ordering and billing
- Vehicle service record manager
- Course enrollment manager
- Parking lot management
- Tournament scoreboard
- Water usage tracker
- Gym membership manager
- Bus pass manager
- Donation campaign tracker
- Equipment checkout manager
- Pet adoption registry
- Farm produce inventory
- Rental vehicle log
- Conference session planner
- Household utility billing
- Canteen preorder system
- Sports facility booking
- Waste collection scheduler
- Training attendance register
- Repair job queue
- Solar energy monitor
- Community library kiosk
- Freelance invoice generator
- Water tank monitor
- Classroom resource allocator

## Scope note

The generated programs share a common record-management architecture with domain-specific labels. They are separate compilable examples, but not 1,750 wholly independent feature sets or algorithms.
