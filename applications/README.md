# C Application Programs

These are larger, menu-driven application projects rather than short algorithm drills. Each program is a standalone C11 application.

## Build

```sh
cc -std=c11 -Wall -Wextra -pedantic student_management_system.c -o app
```

Compile from the `applications/` directory, substituting the desired source and output names. Run the resulting executable in a writable directory; data files are created in the current working directory.

## Applications

| Program | Features |
|---|---|
| `student_management_system.c` | student management system |
| `library_management_system.c` | library management system |
| `inventory_and_stock_manager.c` | inventory and stock manager |
| `personal_expense_tracker.c` | personal expense tracker |
| `contact_book.c` | contact book |
| `bank_account_simulator.c` | bank account simulator |
| `payroll_management_system.c` | payroll management system |
| `task_and_project_manager.c` | task and project manager |
| `clinic_appointment_scheduler.c` | clinic appointment scheduler |
| `hotel_room_reservation.c` | hotel room reservation |
| `quiz_and_exam_engine.c` | quiz and exam engine |
| `gradebook_and_transcript.c` | gradebook and transcript |

## Notes

- The record-management programs preserve data between runs using local files.
- The bank simulator is an educational local simulation, not a real banking or payment system.
- The clinic scheduler stores demonstration data locally; it is not a medical records system.
- CSV-based programs expect simple text fields without commas where indicated.
- Back up generated `.dat` and `.csv` files before manually editing them.
