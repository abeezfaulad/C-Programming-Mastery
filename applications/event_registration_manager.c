#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define FILE_NAME "event_registrations.csv"
typedef struct {
    int id;
    char attendee[64];
    char event[64];
    int seats;
} Registration;

static int read_line(const char *prompt, char *out, size_t size) {
    printf("%s", prompt);
    if (fgets(out, (int)size, stdin) == NULL)
        return 0;
    out[strcspn(out, "\n")] = '\0';
    return out[0] != '\0' && strchr(out, ',') == NULL;
}
static int read_int(const char *prompt) {
    char line[80], *end;
    long n;
    for (;;) {
        if (!read_line(prompt, line, sizeof line))
            exit(EXIT_FAILURE);
        n = strtol(line, &end, 10);
        if (end != line && *end == '\0' && n >= 0 && n <= 1000000)
            return (int)n;
        puts("Enter a valid non-negative whole number.");
    }
}
static void add_registration(void) {
    Registration r;
    FILE *f;
    r.id = read_int("Registration ID: ");
    if (!read_line("Attendee name: ", r.attendee, sizeof r.attendee) ||
        !read_line("Event name: ", r.event, sizeof r.event)) {
        puts("Names must be non-empty and cannot contain commas.");
        return;
    }
    r.seats = read_int("Number of seats: ");
    if (r.id == 0 || r.seats == 0) {
        puts("ID and seats must be positive.");
        return;
    }
    f = fopen(FILE_NAME, "a");
    if (!f) {
        perror(FILE_NAME);
        return;
    }
    fprintf(f, "%d,%s,%s,%d\n", r.id, r.attendee, r.event, r.seats);
    if (fclose(f) == 0)
        puts("Registration saved.");
}
static void list_registrations(void) {
    FILE *f = fopen(FILE_NAME, "r");
    char line[256];
    if (!f) {
        puts("No registrations yet.");
        return;
    }
    puts("\nID | Attendee | Event | Seats");
    while (fgets(line, sizeof line, f))
        fputs(line, stdout);
    fclose(f);
}
int main(void) {
    int choice;
    do {
        puts("\n=== EVENT REGISTRATION MANAGER ===\n1. Register attendee\n2. List "
             "registrations\n0. Exit");
        choice = read_int("Choice: ");
        if (choice == 1)
            add_registration();
        else if (choice == 2)
            list_registrations();
        else if (choice != 0)
            puts("Invalid option.");
    } while (choice != 0);
    return 0;
}
