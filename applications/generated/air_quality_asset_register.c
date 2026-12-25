/*
 * Air Quality Asset Register
 * Standalone C11 application.
 * Features: add records, list records, and calculate aggregate totals.
 * Data is stored in air_quality_asset_register.csv in the current working directory.
 */
#include <errno.h>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define DATA_FILE "air_quality_asset_register.csv"
#define LABEL "Air Quality Asset Register"
#define MAX_NAME 64

typedef struct {
    unsigned id;
    char name[MAX_NAME];
    double quantity;
    double unit_value;
} Record;

static void read_line(const char *prompt, char *buffer, size_t size) {
    printf("%s", prompt);
    if (fgets(buffer, (int)size, stdin) == NULL) {
        buffer[0] = '\0';
        return;
    }
    if (strchr(buffer, '\n') == NULL && !feof(stdin)) {
        int character;
        while ((character = getchar()) != '\n' && character != EOF) {
        }
        buffer[0] = '\0';
        puts("Input is too long; please try again.");
        return;
    }
    buffer[strcspn(buffer, "\n")] = '\0';
}

static double read_number(const char *prompt) {
    char buffer[128], *end = NULL;
    double value;
    for (;;) {
        read_line(prompt, buffer, sizeof buffer);
        errno = 0;
        value = strtod(buffer, &end);
        if (buffer[0] != '\0' && end != buffer && *end == '\0' && errno != ERANGE &&
            isfinite(value) && value >= 0.0)
            return value;
        puts("Enter a valid non-negative number.");
    }
}

static size_t load_records(Record records[], size_t capacity) {
    FILE *file = fopen(DATA_FILE, "r");
    size_t count = 0;
    if (file == NULL)
        return 0;
    while (count < capacity && fscanf(file,
                                      "%u,%63[^,],%lf,%lf\n",
                                      &records[count].id,
                                      records[count].name,
                                      &records[count].quantity,
                                      &records[count].unit_value) == 4) {
        ++count;
    }
    fclose(file);
    return count;
}

static int save_records(const Record records[], size_t count) {
    FILE *file = fopen(DATA_FILE, "w");
    size_t i;
    if (file == NULL) {
        perror("Unable to open data file");
        return 0;
    }
    for (i = 0; i < count; ++i) {
        if (fprintf(file,
                    "%u,%s,%.6f,%.6f\n",
                    records[i].id,
                    records[i].name,
                    records[i].quantity,
                    records[i].unit_value) < 0) {
            perror("Unable to write data");
            fclose(file);
            return 0;
        }
    }
    if (fclose(file) != 0) {
        perror("Unable to close data file");
        return 0;
    }
    return 1;
}

static void list_records(const Record records[], size_t count) {
    size_t i;
    if (count == 0) {
        puts("No records found.");
        return;
    }
    printf("\n%-6s %-28s %12s %14s %14s\n", "ID", "Name", "Quantity", "Unit value", "Total value");
    for (i = 0; i < count; ++i) {
        printf("%-6u %-28.28s %12.2f %14.2f %14.2f\n",
               records[i].id,
               records[i].name,
               records[i].quantity,
               records[i].unit_value,
               records[i].quantity * records[i].unit_value);
    }
}

int main(void) {
    Record records[500];
    size_t count = load_records(records, 500);
    unsigned next_id = 1;
    size_t i;
    int choice;
    for (i = 0; i < count; ++i)
        if (records[i].id >= next_id)
            next_id = records[i].id + 1;

    printf("=== %s ===\n", LABEL);
    for (;;) {
        char line[32];
        double total = 0.0;
        printf("\n1. Add record\n2. List records\n3. Summary\n0. Exit\n");
        read_line("Choice: ", line, sizeof line);
        choice = (int)strtol(line, NULL, 10);
        if (choice == 0)
            break;
        if (choice == 1) {
            Record item;
            if (count == 500) {
                puts("Storage capacity reached.");
                continue;
            }
            item.id = next_id++;
            read_line("Record name (no commas): ", item.name, sizeof item.name);
            if (item.name[0] == '\0' || strchr(item.name, ',') != NULL) {
                puts("A non-empty name without commas is required.");
                --next_id;
                continue;
            }
            item.quantity = read_number("Quantity: ");
            item.unit_value = read_number("Unit value: ");
            records[count++] = item;
            if (save_records(records, count))
                puts("Record saved.");
            else
                --count;
        } else if (choice == 2) {
            list_records(records, count);
        } else if (choice == 3) {
            for (i = 0; i < count; ++i)
                total += records[i].quantity * records[i].unit_value;
            printf("Records: %zu | Aggregate value: %.2f\n", count, total);
        } else {
            puts("Unknown option.");
        }
    }
    puts("Goodbye.");
    return 0;
}
