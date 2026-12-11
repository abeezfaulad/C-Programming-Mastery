#ifndef EXPENSE_H
#define EXPENSE_H

typedef struct {
    int id;
    char date[16];
    char category[32];
    char note[80];
    double amount;
} Expense;

int expense_add(const Expense *expense);
void expense_list(void);
double expense_total(void);

#endif
