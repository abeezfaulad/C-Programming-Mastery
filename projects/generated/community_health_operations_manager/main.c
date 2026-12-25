#include "record.h"
#include "storage.h"
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define CAPACITY 500
#define DATA_FILE "community_health_operations_manager.csv"
#define APP_TITLE "Community Health Operations Manager"
static void input(const char *prompt, char *out, size_t size) {
    printf("%s", prompt);
    if (!fgets(out, (int)size, stdin)) {
        out[0] = '\0';
        return;
    }
    if (strchr(out, '\n') == NULL && !feof(stdin)) {
        int character;
        while ((character = getchar()) != '\n' && character != EOF) {
        }
        out[0] = '\0';
        puts("Input is too long; please try again.");
        return;
    }
    out[strcspn(out, "\n")] = '\0';
}
int main(void) {
    Record records[CAPACITY];
    size_t count = storage_load(DATA_FILE, records, CAPACITY), i;
    unsigned next_id = 1;
    char line[64];
    for (i = 0; i < count; ++i)
        if (records[i].id >= next_id)
            next_id = records[i].id + 1;
    printf("=== %s ===\n", APP_TITLE);
    for (;;) {
        char *choice_end;
        long choice;
        printf("\n1 Add | 2 List | 3 Summary | 0 Exit\n");
        input("Choice: ", line, sizeof line);
        choice = strtol(line, &choice_end, 10);
        if (choice_end == line || *choice_end != '\0') {
            puts("Enter a valid menu option.");
            continue;
        }
        if (choice == 0)
            break;
        if (choice == 1) {
            Record item;
            char *end;
            if (count == CAPACITY) {
                puts("Capacity reached.");
                continue;
            }
            item.id = next_id++;
            input("Name (no commas): ", item.name, sizeof item.name);
            if (!item.name[0] || strchr(item.name, ',')) {
                puts("Invalid name.");
                continue;
            }
            input("Quantity: ", line, sizeof line);
            item.quantity = strtod(line, &end);
            if (end == line || *end || !isfinite(item.quantity) || item.quantity < 0) {
                puts("Invalid quantity.");
                continue;
            }
            input("Unit value: ", line, sizeof line);
            item.unit_value = strtod(line, &end);
            if (end == line || *end || !isfinite(item.unit_value) || item.unit_value < 0) {
                puts("Invalid value.");
                continue;
            }
            if (record_add(records, &count, CAPACITY, &item) &&
                storage_save(DATA_FILE, records, count))
                puts("Saved.");
            else {
                if (count)
                    --count;
                puts("Save failed.");
            }
        } else if (choice == 2)
            record_print(records, count);
        else if (choice == 3)
            printf("Records: %zu | Total value: %.2f\n", count, record_total(records, count));
        else
            puts("Unknown option.");
    }
    return 0;
}
