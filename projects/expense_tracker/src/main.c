#include "expense.h"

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
        if (end != line && (*end == '\n' || *end == '\0') && value > 0 && value <= 2147483647L)
            return (int)value;
        puts("Enter a positive whole number.");
    }
}

static double read_amount(void) {
    char line[128], *end;
    double value;
    for (;;) {
        printf("Amount: ");
        if (fgets(line, sizeof line, stdin) == NULL)
            exit(EXIT_FAILURE);
        value = strtod(line, &end);
        if (end != line && (*end == '\n' || *end == '\0') && value > 0.0)
            return value;
        puts("Enter an amount greater than zero.");
    }
}

static int read_field(const char *prompt, char *out, size_t size) {
    printf("%s", prompt);
    if (fgets(out, (int)size, stdin) == NULL)
        return 0;
    out[strcspn(out, "\n")] = '\0';
    return out[0] != '\0' && strchr(out, '|') == NULL;
}

int main(void) {
    int choice;
    do {
        puts("\n=== PERSONAL EXPENSE TRACKER ===");
        puts("1. Add expense\n2. List expenses\n3. Show total\n0. Exit");
        printf("Choose: ");
        {
            char line[32], *end;
            if (fgets(line, sizeof line, stdin) == NULL)
                break;
            choice = (int)strtol(line, &end, 10);
            if (end == line || (*end != '\n' && *end != '\0'))
                choice = -1;
        }
        if (choice == 1) {
            Expense e;
            e.id = read_int("Expense ID: ");
            if (!read_field("Date (YYYY-MM-DD): ", e.date, sizeof e.date) ||
                !read_field("Category: ", e.category, sizeof e.category) ||
                !read_field("Short note: ", e.note, sizeof e.note)) {
                puts("Fields must be non-empty and cannot contain |.");
                continue;
            }
            e.amount = read_amount();
            puts(expense_add(&e) ? "Expense saved." : "Could not save expense.");
        } else if (choice == 2) {
            expense_list();
        } else if (choice == 3) {
            printf("Recorded spending total: %.2f\n", expense_total());
        } else if (choice != 0) {
            puts("Unknown menu option.");
        }
    } while (choice != 0);
    return 0;
}
