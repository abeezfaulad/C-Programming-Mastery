/* Personal Expense Tracker: dated entries, category totals and monthly summaries. */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define DB "expenses.csv"
typedef struct {
    char date[11], category[32], note[80];
    double amount;
} Expense;
static int input(const char *p, char *b, size_t n) {
    printf("%s", p);
    if (!fgets(b, (int)n, stdin))
        return 0;
    b[strcspn(b, "\n")] = 0;
    return 1;
}
static int load(Expense *a) {
    FILE *f = fopen(DB, "r");
    if (!f)
        return 0;
    int n = 0;
    while (n < 2000 && fscanf(f,
                              "%10[^,],%31[^,],%lf,%79[^\n]\n",
                              a[n].date,
                              a[n].category,
                              &a[n].amount,
                              a[n].note) == 4)
        n++;
    fclose(f);
    return n;
}
static int save(Expense *a, int n) {
    FILE *f = fopen(DB, "w");
    if (!f)
        return 0;
    for (int i = 0; i < n; i++)
        if (fprintf(f, "%s,%s,%.2f,%s\n", a[i].date, a[i].category, a[i].amount, a[i].note) < 0) {
            fclose(f);
            return 0;
        }
    return fclose(f) == 0;
}
int main(void) {
    Expense a[2000];
    int n = load(a), c;
    char b[100], *e;
    for (;;) {
        puts("\nEXPENSE TRACKER\n1 Add expense\n2 List entries\n3 Total by category\n4 Monthly "
             "total\n5 Delete entry\n0 Exit");
        if (!input("Choice: ", b, sizeof b))
            break;
        c = (int)strtol(b, &e, 10);
        if (e == b || *e)
            continue;
        if (!c)
            break;
        if (c == 1) {
            if (n == 2000) {
                puts("Limit reached.");
                continue;
            }
            Expense x;
            if (!input("Date YYYY-MM-DD: ", x.date, sizeof x.date) || strlen(x.date) != 10 ||
                !input("Category (no commas): ", x.category, sizeof x.category) ||
                strchr(x.category, ',') || !input("Amount: ", b, sizeof b)) {
                puts("Invalid.");
                continue;
            }
            x.amount = strtod(b, &e);
            if (e == b || *e || x.amount <= 0) {
                puts("Amount must be positive.");
                continue;
            }
            if (!input("Note (no commas): ", x.note, sizeof x.note) || strchr(x.note, ','))
                continue;
            a[n++] = x;
            puts(save(a, n) ? "Expense saved." : "Save failed.");
        } else if (c == 2) {
            double sum = 0;
            for (int i = 0; i < n; i++) {
                printf("%d. %s | %-15s | %8.2f | %s\n",
                       i + 1,
                       a[i].date,
                       a[i].category,
                       a[i].amount,
                       a[i].note);
                sum += a[i].amount;
            }
            printf("Grand total: %.2f\n", sum);
        } else if (c == 3) {
            if (!input("Category: ", b, sizeof b))
                continue;
            double sum = 0;
            for (int i = 0; i < n; i++)
                if (strcmp(a[i].category, b) == 0)
                    sum += a[i].amount;
            printf("%s total: %.2f\n", b, sum);
        } else if (c == 4) {
            if (!input("Month YYYY-MM: ", b, sizeof b) || strlen(b) != 7)
                continue;
            double sum = 0;
            for (int i = 0; i < n; i++)
                if (strncmp(a[i].date, b, 7) == 0)
                    sum += a[i].amount;
            printf("Monthly total: %.2f\n", sum);
        } else if (c == 5) {
            if (!input("Entry number: ", b, sizeof b))
                continue;
            long k = strtol(b, &e, 10) - 1;
            if (e == b || *e || k < 0 || k >= n)
                continue;
            for (int i = (int)k; i < n - 1; i++)
                a[i] = a[i + 1];
            n--;
            puts(save(a, n) ? "Deleted." : "Save failed.");
        } else
            puts("Unknown option.");
    }
    return 0;
}