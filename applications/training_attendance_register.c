/*
 * Training Attendance Register
 * attendance percentages and eligibility.
 * Standalone educational C11 program.
 */
#include <stdio.h>
#include <string.h>

#define MAX_ITEMS 80
#define TEXT 60

typedef struct {
    unsigned int code;
    char description[TEXT];
    unsigned int units;
    double unit_cost;
} Item;

static Item items[MAX_ITEMS];
static size_t item_count;

static int read_line(const char *prompt, char *out, size_t size) {
    printf("%s", prompt);
    if (!fgets(out, (int)size, stdin))
        return 0;
    out[strcspn(out, "\n")] = '\0';
    return out[0] != '\0';
}
static int read_unsigned(const char *prompt, unsigned int *out) {
    char line[64], extra;
    printf("%s", prompt);
    if (!fgets(line, sizeof line, stdin))
        return 0;
    return sscanf(line, "%u %c", out, &extra) == 1;
}
static int read_money(const char *prompt, double *out) {
    char line[64], extra;
    printf("%s", prompt);
    if (!fgets(line, sizeof line, stdin))
        return 0;
    return sscanf(line, "%lf %c", out, &extra) == 1 && *out >= 0.0;
}
static int index_of(unsigned int code) {
    for (size_t i = 0; i < item_count; ++i)
        if (items[i].code == code)
            return (int)i;
    return -1;
}
static void register_item(void) {
    if (item_count == MAX_ITEMS) {
        puts("The register is full.");
        return;
    }
    Item item = {0};
    if (!read_unsigned("Reference number: ", &item.code) || item.code == 0 ||
        index_of(item.code) >= 0 ||
        !read_line("Description: ", item.description, sizeof item.description) ||
        !read_unsigned("Units: ", &item.units) || !read_money("Cost per unit: ", &item.unit_cost)) {
        puts("Invalid or duplicate entry.");
        return;
    }
    items[item_count++] = item;
    puts("Entry registered.");
}
static void show_register(void) {
    puts("\nREF      DESCRIPTION                                           UNITS       COST");
    for (size_t i = 0; i < item_count; ++i)
        printf("%-8u %-52s %5u %11.2f\n",
               items[i].code,
               items[i].description,
               items[i].units,
               items[i].unit_cost);
    if (!item_count)
        puts("No entries recorded.");
}
static void change_units(void) {
    unsigned int code, units;
    if (!read_unsigned("Reference to update: ", &code) ||
        !read_unsigned("Replacement unit count: ", &units)) {
        puts("Invalid input.");
        return;
    }
    int pos = index_of(code);
    if (pos < 0) {
        puts("Reference not found.");
        return;
    }
    items[pos].units = units;
    puts("Units updated.");
}
static void calculate_report(void) {
    double total = 0.0;
    unsigned long units = 0;
    for (size_t i = 0; i < item_count; ++i) {
        total += items[i].units * items[i].unit_cost;
        units += items[i].units;
    }
    printf("Registered entries: %zu\nCombined units: %lu\nEstimated amount: %.2f\n",
           item_count,
           units,
           total);
}
int main(void) {
    char line[32];
    int option = -1;
    puts("Training Attendance Register");
    do {
        puts("\n1 Register  2 View register  3 Change units  4 Summary  0 Exit");
        printf("Select: ");
        if (!fgets(line, sizeof line, stdin) || sscanf(line, "%d", &option) != 1) {
            puts("Enter a valid menu number.");
            option = -1;
            continue;
        }
        switch (option) {
        case 1:
            register_item();
            break;
        case 2:
            show_register();
            break;
        case 3:
            change_units();
            break;
        case 4:
            calculate_report();
            break;
        case 0:
            puts("Session closed.");
            break;
        default:
            puts("Option not available.");
        }
    } while (option != 0);
    return 0;
}
