# Forest Restoration Incident Response

A modular C11 command-line application for maintaining forest restoration incident response records.

## Features
- Add and persist records.
- List stored records.
- Calculate aggregate record value.
- Separate domain entry point, record operations, and file persistence modules.

## Build and run

```sh
make
./forest_restoration_incident_response
make clean
```

Requires a C11 compiler and GNU Make. Data is written to `forest_restoration_incident_response.csv` in the current working directory. Names must not contain commas because the demonstration store uses a simple CSV format. This is an educational local application, not a production database.
