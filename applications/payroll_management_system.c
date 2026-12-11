/* Payroll Management: employee records, hours, overtime, deductions and payslips. */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define DB "payroll.dat"
typedef struct {
    int id;
    char name[64];
    double rate, hours, deduction;
} Employee;
static int ask(const char *p, char *b, size_t n) {
    printf("%s", p);
    if (!fgets(b, (int)n, stdin))
        return 0;
    b[strcspn(b, "\n")] = 0;
    return 1;
}
static int load(Employee *a) {
    FILE *f = fopen(DB, "rb");
    if (!f)
        return 0;
    int n = 0;
    while (n < 500 && fread(a + n, sizeof *a, 1, f) == 1)
        n++;
    fclose(f);
    return n;
}
static int save(Employee *a, int n) {
    FILE *f = fopen(DB, "wb");
    if (!f)
        return 0;
    int ok = fwrite(a, sizeof *a, (size_t)n, f) == (size_t)n;
    return fclose(f) == 0 && ok;
}
static double gross(Employee *x) {
    double regular = x->hours < 40 ? x->hours : 40;
    double overtime = x->hours > 40 ? x->hours - 40 : 0;
    return regular * x->rate + overtime * x->rate * 1.5;
}
int main(void) {
    Employee a[500];
    int n = load(a), c, id, k;
    char b[100], *e;
    for (;;) {
        puts("\nPAYROLL\n1 Add employee\n2 Employee list\n3 Generate payslip\n4 Update "
             "hours/deductions\n5 Remove employee\n0 Exit");
        if (!ask("Choice: ", b, sizeof b))
            break;
        c = (int)strtol(b, &e, 10);
        if (e == b || *e)
            continue;
        if (!c)
            break;
        if (c == 1) {
            if (n == 500)
                continue;
            if (!ask("Employee ID: ", b, sizeof b))
                continue;
            id = (int)strtol(b, &e, 10);
            if (e == b || *e || id <= 0)
                continue;
            k = 0;
            for (int i = 0; i < n; i++)
                if (a[i].id == id)
                    k = 1;
            if (k)
                continue;
            a[n].id = id;
            if (!ask("Name: ", a[n].name, sizeof a[n].name) || !ask("Hourly rate: ", b, sizeof b))
                continue;
            a[n].rate = strtod(b, &e);
            if (e == b || *e || a[n].rate <= 0)
                continue;
            a[n].hours = 0;
            a[n].deduction = 0;
            n++;
            puts(save(a, n) ? "Employee added." : "Save failed.");
        } else if (c >= 3 && c <= 5) {
            if (!ask("Employee ID: ", b, sizeof b))
                continue;
            id = (int)strtol(b, &e, 10);
            k = -1;
            for (int i = 0; i < n; i++)
                if (a[i].id == id)
                    k = i;
            if (k < 0) {
                puts("Not found.");
                continue;
            }
            if (c == 3) {
                double g = gross(&a[k]);
                printf("PAYSLIP\nEmployee: %s\nHours: %.2f\nGross: %.2f\nDeductions: %.2f\nNet: "
                       "%.2f\n",
                       a[k].name,
                       a[k].hours,
                       g,
                       a[k].deduction,
                       g - a[k].deduction);
            }
            if (c == 4) {
                if (!ask("Hours worked: ", b, sizeof b))
                    continue;
                a[k].hours = strtod(b, &e);
                if (e == b || *e || a[k].hours < 0)
                    continue;
                if (!ask("Deductions: ", b, sizeof b))
                    continue;
                a[k].deduction = strtod(b, &e);
                if (e == b || *e || a[k].deduction < 0 || a[k].deduction > gross(&a[k]))
                    continue;
                puts(save(a, n) ? "Updated." : "Save failed.");
            }
            if (c == 5) {
                for (int i = k; i < n - 1; i++)
                    a[i] = a[i + 1];
                n--;
                puts(save(a, n) ? "Removed." : "Save failed.");
            }
        } else if (c == 2) {
            for (int i = 0; i < n; i++)
                printf(
                    "%d %-25s rate %.2f hours %.2f\n", a[i].id, a[i].name, a[i].rate, a[i].hours);
        } else
            puts("Unknown option.");
    }
    return 0;
}