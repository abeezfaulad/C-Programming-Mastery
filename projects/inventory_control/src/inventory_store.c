#include "inventory.h"

#include <stdio.h>

#define DATA_FILE "inventory.db"

int inventory_add(const InventoryItem *item)
{
    FILE *file = fopen(DATA_FILE, "a");
    if (file == NULL) {
        perror("Could not open inventory.db");
        return 0;
    }
    fprintf(file, "%d|%s|%d|%.2f\n", item->id, item->name,
            item->quantity, item->unit_price);
    return fclose(file) == 0;
}

void inventory_list(void)
{
    FILE *file = fopen(DATA_FILE, "r");
    InventoryItem item;
    if (file == NULL) {
        puts("Inventory is empty.");
        return;
    }
    puts("\nID    ITEM                             QTY       UNIT PRICE");
    puts("-----------------------------------------------------------");
    while (fscanf(file, "%d|%63[^|]|%d|%lf\n", &item.id, item.name,
                  &item.quantity, &item.unit_price) == 4) {
        printf("%-5d %-32s %-9d %.2f\n", item.id, item.name,
               item.quantity, item.unit_price);
    }
    fclose(file);
}

int inventory_adjust(int id, int change)
{
    FILE *input = fopen(DATA_FILE, "r");
    FILE *output;
    InventoryItem item;
    int found = 0;
    if (input == NULL) return 0;
    output = fopen("inventory.tmp", "w");
    if (output == NULL) {
        fclose(input);
        return 0;
    }
    while (fscanf(input, "%d|%63[^|]|%d|%lf\n", &item.id, item.name,
                  &item.quantity, &item.unit_price) == 4) {
        if (item.id == id) {
            if (item.quantity + change < 0) {
                fclose(input);
                fclose(output);
                remove("inventory.tmp");
                puts("Adjustment rejected: stock cannot become negative.");
                return 0;
            }
            item.quantity += change;
            found = 1;
        }
        fprintf(output, "%d|%s|%d|%.2f\n", item.id, item.name,
                item.quantity, item.unit_price);
    }
    fclose(input);
    if (fclose(output) != 0) return 0;
    if (!found) {
        remove("inventory.tmp");
        return 0;
    }
    if (remove(DATA_FILE) != 0 || rename("inventory.tmp", DATA_FILE) != 0) {
        perror("Could not replace inventory database");
        return 0;
    }
    return 1;
}
