/* Student Management System
 * Features: add, list, search, update, delete, persistent binary storage.
 * Build: cc -std=c11 -Wall -Wextra -pedantic student_management_system.c -o students
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define DB "students.dat"
#define NAME 64
typedef struct {
    int id;
    char name[NAME];
    double mark;
} Student;
static int read_line(const char *prompt, char *buf, size_t size) {
    printf("%s", prompt);
    if (!fgets(buf, (int)size, stdin))
        return 0;
    buf[strcspn(buf, "\n")] = '\0';
    return 1;
}
static int read_int(const char *p, int *v) {
    char b[80], *end;
    if (!read_line(p, b, sizeof b))
        return 0;
    long x = strtol(b, &end, 10);
    if (end == b || *end || x < 0 || x > 2147483647L)
        return 0;
    *v = (int)x;
    return 1;
}
static int read_double(const char *p, double *v) {
    char b[80], *e;
    if (!read_line(p, b, sizeof b))
        return 0;
    *v = strtod(b, &e);
    return e != b && !*e;
}
static int load(Student a[], int cap) {
    FILE *f = fopen(DB, "rb");
    if (!f)
        return 0;
    int n = 0;
    while (n < cap && fread(&a[n], sizeof a[n], 1, f) == 1)
        n++;
    fclose(f);
    return n;
}
static int save(Student a[], int n) {
    FILE *f = fopen(DB, "wb");
    if (!f) {
        perror(DB);
        return 0;
    }
    int ok = fwrite(a, sizeof *a, (size_t)n, f) == (size_t)n;
    if (fclose(f) != 0)
        ok = 0;
    return ok;
}
int main(void) {
    Student a[1000];
    int n = load(a, 1000), choice, id;
    char name[NAME];
    double mark;
    for (;;) {
        puts("\n=== STUDENT MANAGEMENT ===\n1 Add\n2 List\n3 Search\n4 Update marks\n5 Delete\n0 "
             "Exit");
        if (!read_int("Choice: ", &choice))
            continue;
        if (choice == 0)
            break;
        if (choice == 1) {
            if (n == 1000) {
                puts("Database full.");
                continue;
            }
            if (!read_int("Student ID: ", &id) || id == 0 ||
                !read_line("Name: ", name, sizeof name) || !read_double("Mark (0-100): ", &mark) ||
                mark < 0 || mark > 100) {
                puts("Invalid input.");
                continue;
            }
            int exists = 0;
            for (int i = 0; i < n; i++)
                if (a[i].id == id)
                    exists = 1;
            if (exists) {
                puts("ID already exists.");
                continue;
            }
            a[n].id = id;
            strncpy(a[n].name, name, NAME - 1);
            a[n].name[NAME - 1] = '\0';
            a[n++].mark = mark;
            puts(save(a, n) ? "Student saved." : "Save failed.");
        } else if (choice == 2) {
            puts("ID       NAME                           MARK");
            for (int i = 0; i < n; i++)
                printf("%-8d %-30s %6.2f\n", a[i].id, a[i].name, a[i].mark);
        } else if (choice == 3 || choice == 4 || choice == 5) {
            if (!read_int("Student ID: ", &id))
                continue;
            int k = -1;
            for (int i = 0; i < n; i++)
                if (a[i].id == id)
                    k = i;
            if (k < 0) {
                puts("Not found.");
                continue;
            }
            if (choice == 3)
                printf("%d | %s | %.2f\n", a[k].id, a[k].name, a[k].mark);
            else if (choice == 4) {
                if (read_double("New mark: ", &mark) && mark >= 0 && mark <= 100) {
                    a[k].mark = mark;
                    puts(save(a, n) ? "Updated." : "Save failed.");
                } else
                    puts("Invalid mark.");
            } else {
                for (int i = k; i < n - 1; i++)
                    a[i] = a[i + 1];
                n--;
                puts(save(a, n) ? "Deleted." : "Save failed.");
            }
        } else
            puts("Unknown option.");
    }
    return 0;
}