# C Programming Mastery

A large, topic-organized C learning repository that moves from first programs to algorithms, data structures, file handling, and complete command-line applications.

The repository is designed for **learning by reading, compiling, modifying, and testing source code**. Most exercises are standalone programs; the larger projects are split into multiple source and header files.

## What is inside

| Area | Contents |
|---|---|
| `programs/` | Topic-based C exercises, from fundamentals to pointers and memory |
| `applications/` | Standalone menu-driven application examples |
| `projects/` | Multi-file applications with headers, implementation modules, persistence, and Makefiles |
| `.github/workflows/` | Automated formatting and compilation checks |

### Topic groups

The numbered prefixes have been removed from the topic-group folder names so that the names are easier to scan and remain stable if the curriculum changes.

- `fundamentals/`
- `control_flow/`
- `mathematics/`
- `number_theory/`
- `loops_and_patterns/`
- `functions/`
- `recursion/`
- `arrays/`
- `searching_and_sorting/`
- `strings/`
- `matrices/`
- `pointers_and_memory/`

The `extended_*` and `generated_*` folders contain additional focused exercise sets. Some generated files are parameterized variations of a topic rather than wholly different algorithms; file count should not be interpreted as a count of unique algorithms.

## Application examples

The `applications/` directory contains 39 standalone programs, including:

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

These are educational local applications, not production systems for handling real financial, medical, or personal data.

## Multi-file projects

Each project has its own `README.md`, `Makefile`, public header, and implementation files.

| Project | Main concepts |
|---|---|
| [Student Registry](projects/student_registry/) | Structures, modular design, input validation, file persistence, record lookup |
| [Inventory Control](projects/inventory_control/) | Structures, stock updates, validation, rewriting a local data file |
| [Personal Expense Tracker](projects/expense_tracker/) | Modular design, structured records, persistence, totals and reporting |
| [Fleet Dispatch Planner](projects/fleet_dispatch/) | Vehicle dispatch records and active quantity summaries |
| [Community Food Bank](projects/community_food_bank/) | Donation intake and distribution stock records |
| [Examination Scheduler](projects/exam_scheduler/) | Exam session records and capacity planning starter |
| [Property Rental Manager](projects/property_rental_manager/) | Rental unit and occupancy-value records |
| [Sports League Manager](projects/sports_league_manager/) | Team registration and performance totals |

Build an individual project from its directory:

```sh
cd projects/student_registry
make
./student_registry
```

For the other projects, replace the directory and executable name with `inventory_control` or `expense_tracker`.

Each program stores its sample data in a local `.db` text file in its working directory. These files are created when you run the program; they are not committed to the repository.

## Compile a standalone program

Use GCC or Clang:

```sh
cc -std=c11 -Wall -Wextra -Wpedantic -O2 \
  programs/fundamentals/hello_world.c -o hello_world
./hello_world
```

Compile one standalone source file at a time. Multi-file projects should be built using their supplied Makefiles.

## Requirements

- GCC or Clang with C11 support.
- GNU Make for the multi-file projects.
- A POSIX-like shell for the documented build commands.

The standalone application CI currently compiles every source file under `applications/` using GCC with strict warnings. The multi-file project CI builds every project using its Makefile.

## Learning route

1. Fundamentals, input/output, and control flow.
2. Operators, mathematics, loops, and functions.
3. Recursion, arrays, strings, and matrices.
4. Pointers, dynamic memory, and structures.
5. Searching, sorting, algorithms, and data structures.
6. File handling and modular multi-file applications.
7. Extend the projects with tests, stronger validation, and a database backend.

## Quality and contribution notes

- Prefer readable names, consistent formatting, and small functions.
- Validate user input and check file-operation failures.
- Document platform-specific behavior and non-standard dependencies.
- State algorithm preconditions and complexity where useful.
- Avoid undefined behavior and unsafe input functions.
- Keep standalone exercises self-contained; keep larger applications modular.

Automated checks are useful safeguards, not a substitute for reviewing program behavior and edge cases. A successful compile does not prove that an application is logically correct.

## License

MIT. See [LICENSE](LICENSE).
