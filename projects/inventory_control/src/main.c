#include "inventory.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static int read_int(const char *prompt) {
    char line[128], *end;
    long value;
    for (;;) {
        printf("%s", prompt);
        if (fgets(line, sizeof line, stdin) == NULL)
            exit(EXIT_FAILURE);
        value = strtol(line, &end, 10);
        if (end != line && (*end == '\n' || *end == '\0') && value >= -2147483647L &&
            value <= 2147483647L)
            return (int)value;
        puts("Enter a valid whole number.");
    }
}

static double read_price(const char *prompt) {
    char line[128], *end;
    double value;
    for (;;) {
        printf("%s", prompt);
        if (fgets(line, sizeof line, stdin) == NULL)
            exit(EXIT_FAILURE);
        value = strtod(line, &end);
        if (end != line && (*end == '\n' || *end == '\0') && value >= 0.0)
            return value;
        puts("Enter a valid non-negative price.");
    }
}

int main(void) {
    int choice;
    do {
        puts("\n=== INVENTORY CONTROL ===");
        puts("1. Add item\n2. List stock\n3. Adjust quantity\n0. Exit");
        choice = read_int("Choose: ");
        if (choice == 1) {
            InventoryItem item;
            char line[64];
            item.id = read_int("Item ID: ");
            printf("Item name (no | character): ");
            if (fgets(line, sizeof line, stdin) == NULL)
                return EXIT_FAILURE;
            line[strcspn(line, "\n")] = '\0';
            if (line[0] == '\0' || strchr(line, '|') != NULL) {
                puts("Invalid item name.");
                continue;
            }
            (void)snprintf(item.name, sizeof item.name, "%s", line);
            item.quantity = read_int("Initial quantity: ");
            item.unit_price = read_price("Unit price: ");
            if (item.id <= 0 || item.quantity < 0) {
                puts("ID must be positive and quantity cannot be negative.");
            } else if (inventory_add(&item)) {
                puts("Item saved.");
            } else {
                puts("Could not save item.");
            }
        } else if (choice == 2) {
            inventory_list();
        } else if (choice == 3) {
            int id = read_int("Item ID: ");
            int change = read_int("Quantity change (+in / -out): ");
            puts(inventory_adjust(id, change) ? "Stock updated."
                                              : "Item not found or update failed.");
        } else if (choice != 0) {
            puts("Unknown menu option.");
        }
    } while (choice != 0);
    return 0;
}
