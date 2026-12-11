# Generated modular project collection

This directory contains **750 generated multi-file C11 projects**. Each child directory is a separate buildable project with:

- `main.c` for the command-line interface
- `record.h` and `record.c` for record operations
- `storage.h` and `storage.c` for file persistence
- A project-specific `Makefile`
- A project-specific `README.md`

Build an individual project from its directory:

```sh
cd projects/generated/community_health_operations_manager
make
./community_health_operations_manager
make clean
```

The generated projects share a common modular record-management architecture, adapted to different domains and workflows. They are intended for learning module boundaries, header files, compilation, structures, and local file I/O; they are not 750 wholly independent production systems. CSV persistence is deliberately simple and is not suitable for concurrent or sensitive records.
