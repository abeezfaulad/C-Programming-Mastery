/* Contact Book: add, search, list, edit and remove contacts; stored in a CSV file. */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define DB "contacts.csv"
typedef struct {
    char name[64], phone[24], email[80];
} Contact;
static int ask(const char *p, char *b, size_t n) {
    printf("%s", p);
    if (!fgets(b, (int)n, stdin))
        return 0;
    b[strcspn(b, "\n")] = 0;
    return 1;
}
static int load(Contact *a) {
    FILE *f = fopen(DB, "r");
    if (!f)
        return 0;
    int n = 0;
    while (n < 1000 &&
           fscanf(f, "%63[^,],%23[^,],%79[^\n]\n", a[n].name, a[n].phone, a[n].email) == 3)
        n++;
    fclose(f);
    return n;
}
static int save(Contact *a, int n) {
    FILE *f = fopen(DB, "w");
    if (!f)
        return 0;
    for (int i = 0; i < n; i++)
        if (fprintf(f, "%s,%s,%s\n", a[i].name, a[i].phone, a[i].email) < 0) {
            fclose(f);
            return 0;
        }
    return fclose(f) == 0;
}
int main(void) {
    Contact a[1000];
    int n = load(a), c, k;
    char b[100];
    for (;;) {
        puts("\nCONTACT BOOK\n1 Add\n2 List\n3 Search name\n4 Edit\n5 Delete\n0 Exit");
        if (!ask("Choice: ", b, sizeof b))
            break;
        c = (int)strtol(b, NULL, 10);
        if (!c)
            break;
        if (c == 1) {
            if (n == 1000) {
                puts("Full.");
                continue;
            }
            Contact x;
            if (!ask("Name (no comma): ", x.name, sizeof x.name) ||
                !ask("Phone: ", x.phone, sizeof x.phone) ||
                !ask("Email: ", x.email, sizeof x.email) || strchr(x.name, ',') ||
                strchr(x.phone, ',') || strchr(x.email, ',')) {
                puts("Invalid.");
                continue;
            }
            a[n++] = x;
            puts(save(a, n) ? "Saved." : "Save failed.");
        } else if (c == 2) {
            for (int i = 0; i < n; i++)
                printf("%-25s %-18s %s\n", a[i].name, a[i].phone, a[i].email);
        } else if (c >= 3 && c <= 5) {
            if (!ask("Exact name: ", b, sizeof b))
                continue;
            k = -1;
            for (int i = 0; i < n; i++)
                if (strcmp(a[i].name, b) == 0) {
                    k = i;
                    break;
                }
            if (k < 0) {
                puts("Not found.");
                continue;
            }
            if (c == 3)
                printf("%s | %s | %s\n", a[k].name, a[k].phone, a[k].email);
            if (c == 4) {
                if (ask("New phone: ", a[k].phone, sizeof a[k].phone) &&
                    ask("New email: ", a[k].email, sizeof a[k].email))
                    puts(save(a, n) ? "Updated." : "Save failed.");
            }
            if (c == 5) {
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