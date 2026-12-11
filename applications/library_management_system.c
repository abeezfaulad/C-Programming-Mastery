/* Library Management System: catalogue, issue/return tracking and persistence. */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define DB "library.dat"
typedef struct {
    int code;
    char title[80], author[60];
    int borrower;
    int issued;
} Book;
static int line(const char *p, char *b, size_t n) {
    printf("%s", p);
    if (!fgets(b, (int)n, stdin))
        return 0;
    b[strcspn(b, "\n")] = 0;
    return 1;
}
static int number(const char *p, int *x) {
    char b[80], *e;
    if (!line(p, b, sizeof b))
        return 0;
    long v = strtol(b, &e, 10);
    if (e == b || *e || v < 0 || v > 2147483647L)
        return 0;
    *x = (int)v;
    return 1;
}
static int load(Book *a) {
    FILE *f = fopen(DB, "rb");
    if (!f)
        return 0;
    int n = 0;
    while (n < 500 && fread(a + n, sizeof *a, 1, f) == 1)
        n++;
    fclose(f);
    return n;
}
static int save(Book *a, int n) {
    FILE *f = fopen(DB, "wb");
    if (!f)
        return 0;
    int ok = fwrite(a, sizeof *a, (size_t)n, f) == (size_t)n;
    return fclose(f) == 0 && ok;
}
int main(void) {
    Book a[500];
    int n = load(a), c, id, k;
    char s[80], author[60];
    for (;;) {
        puts(
            "\nLIBRARY\n1 Add book\n2 Catalogue\n3 Search ID\n4 Issue\n5 Return\n6 Remove\n0 Exit");
        if (!number("Choice: ", &c))
            continue;
        if (!c)
            break;
        if (c == 1) {
            if (n == 500 || !number("Book ID: ", &id) || id == 0 || !line("Title: ", s, sizeof s) ||
                !line("Author: ", author, sizeof author)) {
                puts("Invalid/full.");
                continue;
            }
            int dup = 0;
            for (int i = 0; i < n; i++)
                if (a[i].code == id)
                    dup = 1;
            if (dup) {
                puts("Duplicate ID.");
                continue;
            }
            a[n] = (Book){.code = id, .borrower = 0, .issued = 0};
            snprintf(a[n].title, sizeof a[n].title, "%s", s);
            snprintf(a[n].author, sizeof a[n].author, "%s", author);
            n++;
            puts(save(a, n) ? "Book added." : "Save failed.");
        } else if (c == 2) {
            for (int i = 0; i < n; i++)
                printf("%d | %-30s | %-20s | %s\n",
                       a[i].code,
                       a[i].title,
                       a[i].author,
                       a[i].issued ? "ISSUED" : "AVAILABLE");
        } else if (c >= 3 && c <= 6) {
            if (!number("Book ID: ", &id))
                continue;
            k = -1;
            for (int i = 0; i < n; i++)
                if (a[i].code == id)
                    k = i;
            if (k < 0) {
                puts("Book not found.");
                continue;
            }
            if (c == 3)
                printf("%s by %s (%s)\n",
                       a[k].title,
                       a[k].author,
                       a[k].issued ? "issued" : "available");
            if (c == 4) {
                if (a[k].issued)
                    puts("Already issued.");
                else if (number("Borrower ID: ", &id) && id) {
                    a[k].issued = 1;
                    a[k].borrower = id;
                    puts(save(a, n) ? "Issue recorded." : "Save failed.");
                }
            }
            if (c == 5) {
                if (!a[k].issued)
                    puts("Book is not issued.");
                else {
                    a[k].issued = 0;
                    a[k].borrower = 0;
                    puts(save(a, n) ? "Return recorded." : "Save failed.");
                }
            }
            if (c == 6) {
                if (a[k].issued)
                    puts("Return book before removing it.");
                else {
                    for (int i = k; i < n - 1; i++)
                        a[i] = a[i + 1];
                    n--;
                    puts(save(a, n) ? "Removed." : "Save failed.");
                }
            }
        } else
            puts("Unknown option.");
    }
    return 0;
}