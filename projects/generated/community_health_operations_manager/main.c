#include "record.h"
#include "storage.h"

#include <errno.h>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <limits.h>

#define CAPACITY 500
#define DATA_FILE "community_health_operations_manager.csv"
#define APP_TITLE "Community Health Operations Manager"

static int input(const char *prompt, char *out, size_t size) {
    size_t length;
    int ch;

    printf("%s", prompt);
    if (fgets(out, (int)size, stdin) == NULL)
        return 0;

    length = strcspn(out, "\n");
    if (out[length] == '\n') {
        out[length] = '\0';
        return 1;
    }

    /* Reject overlong lines rather than silently accepting truncated input. */
    ch = getchar();
    if (ch != EOF) {
        while (ch != '\n' && ch != EOF)
            ch = getchar();
        out[0] = '\0';
        return -1;
    }
    return 1;
}

static int parse_choice(const char *text, long *value) {
    char *end;
    long parsed;

    errno = 0;
    parsed = strtol(text, &end, 10);
    if (text == end || *end != '\0' || errno == ERANGE)
        return 0;
    *value = parsed;
    return 1;
}

static int read_nonnegative_double(const char *prompt, double *value) {
    char line[128];
    char *end;
    int status;

    status = input(prompt, line, sizeof line);
    if (status != 1)
        return 0;

    errno = 0;
    *value = strtod(line, &end);
    return line != end && *end == '\0' && errno != ERANGE &&
           isfinite(*value) && *value >= 0.0;
}

int main(void) {
    Record records[CAPACITY];
    size_t count = storage_load(DATA_FILE, records, CAPACITY);
    unsigned next_id = 1;
    size_t i;
    char line[64];

    for (i = 0; i < count; ++i) {
        if (records[i].id == UINT_MAX) {
            next_id = 0;
            break;
        }
        if (records[i].id >= next_id)
            next_id = records[i].id + 1;
    }

    printf("=== %s ===\n", APP_TITLE);
    for (;;) {
        long choice;
        int input_status;

        printf("\n1 Add | 2 List | 3 Summary | 0 Exit\n");
        input_status = input("Choice: ", line, sizeof line);
        if (input_status == 0)
            break;
        if (input_status < 0 || !parse_choice(line, &choice)) {
            puts("Enter a valid menu number.");
            continue;
        }

        if (choice == 0)
            break;

        if (choice == 1) {
            Record item = {0};
            size_t previous_count = count;

            if (count >= CAPACITY) {
                puts("Capacity reached.");
                continue;
            }
            if (next_id == 0) {
                puts("Record identifiers are exhausted.");
                continue;
            }

            item.id = next_id;
            input_status = input("Name (no commas): ", item.name, sizeof item.name);
            if (input_status != 1 || item.name[0] == '\0' || strchr(item.name, ',') != NULL) {
                puts("Enter a non-empty name of at most 63 characters without commas.");
                continue;
            }
            if (!read_nonnegative_double("Quantity: ", &item.quantity) ||
                !read_nonnegative_double("Unit value: ", &item.unit_value)) {
                puts("Enter finite, non-negative numeric values.");
                continue;
            }

            if (!record_add(records, &count, CAPACITY, &item)) {
                puts("Unable to add record.");
                continue;
            }
            if (!storage_save(DATA_FILE, records, count)) {
                count = previous_count;
                puts("Save failed; the in-memory record was rolled back.");
                continue;
            }

            ++next_id;
            puts("Saved.");
        } else if (choice == 2) {
            record_print(records, count);
        } else if (choice == 3) {
            printf("Records: %zu | Total value: %.2f\n",
                   count, record_total(records, count));
        } else {
            puts("Unknown option.");
        }
    }
    return 0;
}
