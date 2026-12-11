#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define SLOTS 30
#define DB "parking_sessions.csv"
typedef struct {
    int occupied;
    char plate[24];
} Slot;
static Slot slots[SLOTS];
static int read_int(const char *prompt, int low, int high) {
    char line[64], *end;
    long n;
    for (;;) {
        printf("%s", prompt);
        if (!fgets(line, sizeof line, stdin))
            exit(EXIT_FAILURE);
        n = strtol(line, &end, 10);
        if (end != line && (*end == '\n' || *end == '\0') && n >= low && n <= high)
            return (int)n;
        puts("Enter a valid option.");
    }
}
static void load(void) {
    FILE *f = fopen(DB, "r");
    int slot;
    char plate[24];
    if (!f)
        return;
    while (fscanf(f, "%d,%23s", &slot, plate) == 2)
        if (slot >= 1 && slot <= SLOTS) {
            slots[slot - 1].occupied = 1;
            strcpy(slots[slot - 1].plate, plate);
        }
    fclose(f);
}
static void save(void) {
    FILE *f = fopen(DB, "w");
    int i;
    if (!f) {
        perror(DB);
        return;
    }
    for (i = 0; i < SLOTS; ++i)
        if (slots[i].occupied)
            fprintf(f, "%d,%s\n", i + 1, slots[i].plate);
    fclose(f);
}
static void show(void) {
    int i;
    for (i = 0; i < SLOTS; ++i)
        printf("Slot %02d: %s%s\n",
               i + 1,
               slots[i].occupied ? "OCCUPIED - " : "FREE",
               slots[i].occupied ? slots[i].plate : "");
}
static void park(void) {
    int i, slot = -1;
    char plate[24];
    printf("Vehicle plate (no spaces): ");
    if (!fgets(plate, sizeof plate, stdin))
        return;
    plate[strcspn(plate, "\n")] = '\0';
    if (!plate[0] || strchr(plate, ',') || strchr(plate, ' ')) {
        puts("Invalid plate.");
        return;
    }
    for (i = 0; i < SLOTS; ++i)
        if (!slots[i].occupied) {
            slot = i;
            break;
        }
    if (slot < 0) {
        puts("Parking lot is full.");
        return;
    }
    slots[slot].occupied = 1;
    strcpy(slots[slot].plate, plate);
    save();
    printf("Vehicle assigned to slot %d.\n", slot + 1);
}
static void release(void) {
    int slot = read_int("Slot number: ", 1, SLOTS) - 1;
    if (!slots[slot].occupied) {
        puts("Slot is already free.");
        return;
    }
    printf("Released %s from slot %d.\n", slots[slot].plate, slot + 1);
    slots[slot].occupied = 0;
    slots[slot].plate[0] = '\0';
    save();
}
int main(void) {
    int choice;
    load();
    do {
        puts("\n=== PARKING LOT MANAGER ===\n1. View slots\n2. Park vehicle\n3. Release slot\n0. "
             "Exit");
        choice = read_int("Choice: ", 0, 3);
        if (choice == 1)
            show();
        else if (choice == 2)
            park();
        else if (choice == 3)
            release();
    } while (choice != 0);
    return 0;
}
