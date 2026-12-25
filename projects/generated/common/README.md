# Shared generated-project modules

The generated projects retain their own `record.h`, `storage.h`, and thin `record.c` / `storage.c` adapters. The adapters include the shared implementations here so every project keeps the same local build command without copying the implementation logic 750 times.

Build a project from its directory (or use the repository's generated-project build workflow). The project folder relies on this repository-level shared directory; copying a project folder alone is not a standalone distribution.

The shared storage parser rejects malformed records, out-of-range identifiers, non-finite numeric values, negative values, and overlong input lines. Names containing commas or line breaks are rejected because the generated data format is deliberately simple, unquoted CSV.
