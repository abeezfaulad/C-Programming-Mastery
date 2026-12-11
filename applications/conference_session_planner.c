/*
 * Conference Session Planner — session capacity and attendee counts.
 * Educational standalone C11 application.
 */
#include <stdio.h>
#include <string.h>

#define CAPACITY 100
#define NAME_SIZE 64

typedef struct {
    int id;
    char name[NAME_SIZE];
    double quantity;
    double rate;
} Entry;

static Entry entries[CAPACITY];
static size_t used;

static void clear_input(void) {
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF) {
    }
}
static int read_int(const char *prompt, int *value) {
    printf("%s", prompt);
    if (scanf("%d", value) != 1) {
        clear_input();
        return 0;
    }
    clear_input();
    return 1;
}
static int read_number(const char *prompt, double *value) {
    printf("%s", prompt);
    if (scanf("%lf", value) != 1) {
        clear_input();
        return 0;
    }
    clear_input();
    return 1;
}
static int locate(int id) {
    for (size_t i = 0; i < used; ++i)
        if (entries[i].id == id)
            return (int)i;
    return -1;
}
static void add_entry(void) {
    if (used >= CAPACITY) {
        puts("Capacity reached.");
        return;
    }
    Entry e = {0};
    if (!read_int("ID: ", &e.id) || e.id <= 0 || locate(e.id) >= 0) {
        puts("ID must be positive and unique.");
        return;
    }
    printf("Name: ");
    if (!fgets(e.name, sizeof e.name, stdin))
        return;
    e.name[strcspn(e.name, "\n")] = '\0';
    if (!e.name[0] || !read_number("Quantity / units: ", &e.quantity) ||
        !read_number("Rate per unit: ", &e.rate) || e.quantity < 0.0 || e.rate < 0.0) {
        puts("Invalid entry; values must be non-negative.");
        return;
    }
    entries[used++] = e;
    puts("Entry saved.");
}
static void list_entries(void) {
    if (!used) {
        puts("No entries.");
        return;
    }
    puts("\nID     NAME                                                   QTY       RATE       "
         "TOTAL");
    for (size_t i = 0; i < used; ++i)
        printf("%-6d %-52s %8.2f %9.2f %10.2f\n",
               entries[i].id,
               entries[i].name,
               entries[i].quantity,
               entries[i].rate,
               entries[i].quantity * entries[i].rate);
}
static void revise_entry(void) {
    int id;
    if (!read_int("ID to revise: ", &id)) {
        puts("Invalid ID.");
        return;
    }
    int pos = locate(id);
    if (pos < 0) {
        puts("Entry not found.");
        return;
    }
    double quantity, rate;
    if (!read_number("New quantity: ", &quantity) || !read_number("New rate: ", &rate) ||
        quantity < 0 || rate < 0) {
        puts("Invalid values.");
        return;
    }
    entries[pos].quantity = quantity;
    entries[pos].rate = rate;
    puts("Entry updated.");
}
static void report(void) {
    double quantity = 0.0, value = 0.0;
    for (size_t i = 0; i < used; ++i) {
        quantity += entries[i].quantity;
        value += entries[i].quantity * entries[i].rate;
    }
    printf("Entries: %zu\nTotal quantity: %.2f\nEstimated total: %.2f\n", used, quantity, value);
}
int main(void) {
    int choice = -1;
    puts("Conference Session Planner");
    do {
        puts("\n1 Add  2 List  3 Revise  4 Report  0 Exit");
        if (!read_int("Choice: ", &choice)) {
            puts("Please enter a number.");
            continue;
        }
        switch (choice) {
        case 1:
            add_entry();
            break;
        case 2:
            list_entries();
            break;
        case 3:
            revise_entry();
            break;
        case 4:
            report();
            break;
        case 0:
            puts("Goodbye.");
            break;
        default:
            puts("Unknown option.");
        }
    } while (choice != 0);
    return 0;
}
