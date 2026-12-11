#include "expense.h"

#include <stdio.h>

#define DATA_FILE "expenses.db"

int expense_add(const Expense *expense) {
    FILE *file = fopen(DATA_FILE, "a");
    if (file == NULL) {
        perror("Could not open expenses.db");
        return 0;
    }
    fprintf(file,
            "%d|%s|%s|%s|%.2f\n",
            expense->id,
            expense->date,
            expense->category,
            expense->note,
            expense->amount);
    return fclose(file) == 0;
}

void expense_list(void) {
    FILE *file = fopen(DATA_FILE, "r");
    Expense expense;
    if (file == NULL) {
        puts("No expenses recorded.");
        return;
    }
    puts("\nID    DATE          CATEGORY           AMOUNT      NOTE");
    puts("---------------------------------------------------------------");
    while (fscanf(file,
                  "%d|%15[^|]|%31[^|]|%79[^|]|%lf\n",
                  &expense.id,
                  expense.date,
                  expense.category,
                  expense.note,
                  &expense.amount) == 5) {
        printf("%-5d %-13s %-18s %-11.2f %s\n",
               expense.id,
               expense.date,
               expense.category,
               expense.amount,
               expense.note);
    }
    fclose(file);
}

double expense_total(void) {
    FILE *file = fopen(DATA_FILE, "r");
    Expense expense;
    double total = 0.0;
    if (file == NULL)
        return 0.0;
    while (fscanf(file,
                  "%d|%15[^|]|%31[^|]|%79[^|]|%lf\n",
                  &expense.id,
                  expense.date,
                  expense.category,
                  expense.note,
                  &expense.amount) == 5) {
        total += expense.amount;
    }
    fclose(file);
    return total;
}
