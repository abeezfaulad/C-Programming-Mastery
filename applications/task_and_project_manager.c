/* Task and Project Manager: priorities, deadlines, completion state and persistence. */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define DB "tasks.csv"
typedef struct {
    int id, priority, done;
    char title[80], due[11];
} Task;
static int ask(const char *p, char *b, size_t n) {
    printf("%s", p);
    if (!fgets(b, (int)n, stdin))
        return 0;
    b[strcspn(b, "\n")] = 0;
    return 1;
}
static int load(Task *a) {
    FILE *f = fopen(DB, "r");
    if (!f)
        return 0;
    int n = 0;
    while (n < 1000 && fscanf(f,
                              "%d,%d,%d,%79[^,],%10[^\n]\n",
                              &a[n].id,
                              &a[n].priority,
                              &a[n].done,
                              a[n].title,
                              a[n].due) == 5)
        n++;
    fclose(f);
    return n;
}
static int save(Task *a, int n) {
    FILE *f = fopen(DB, "w");
    if (!f)
        return 0;
    for (int i = 0; i < n; i++)
        fprintf(f, "%d,%d,%d,%s,%s\n", a[i].id, a[i].priority, a[i].done, a[i].title, a[i].due);
    return fclose(f) == 0;
}
int main(void) {
    Task a[1000];
    int n = load(a), c, id, k;
    char b[100], *e;
    for (;;) {
        puts("\nTASK MANAGER\n1 Add task\n2 List tasks\n3 Mark complete\n4 Delete task\n5 Pending "
             "summary\n0 Exit");
        if (!ask("Choice: ", b, sizeof b))
            break;
        c = (int)strtol(b, &e, 10);
        if (e == b || *e)
            continue;
        if (!c)
            break;
        if (c == 1) {
            if (n == 1000)
                continue;
            if (!ask("Task ID: ", b, sizeof b))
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
            if (!ask("Title (no commas): ", a[n].title, sizeof a[n].title) ||
                strchr(a[n].title, ',') ||
                !ask("Due date YYYY-MM-DD: ", a[n].due, sizeof a[n].due) ||
                !ask("Priority 1=high, 2=medium, 3=low: ", b, sizeof b))
                continue;
            a[n].priority = (int)strtol(b, &e, 10);
            if (e == b || *e || a[n].priority < 1 || a[n].priority > 3)
                continue;
            a[n].done = 0;
            n++;
            puts(save(a, n) ? "Task added." : "Save failed.");
        } else if (c == 2 || c == 3 || c == 4) {
            if (c == 2) {
                for (int i = 0; i < n; i++)
                    printf("#%d [%s] P%d due %s — %s\n",
                           a[i].id,
                           a[i].done ? "DONE" : "OPEN",
                           a[i].priority,
                           a[i].due,
                           a[i].title);
                continue;
            }
            if (!ask("Task ID: ", b, sizeof b))
                continue;
            id = (int)strtol(b, &e, 10);
            k = -1;
            for (int i = 0; i < n; i++)
                if (a[i].id == id)
                    k = i;
            if (k < 0)
                continue;
            if (c == 3)
                a[k].done = 1;
            else {
                for (int i = k; i < n - 1; i++)
                    a[i] = a[i + 1];
                n--;
            }
            puts(save(a, n) ? "Saved." : "Save failed.");
        } else if (c == 5) {
            int pending = 0;
            for (int i = 0; i < n; i++)
                if (!a[i].done)
                    pending++;
            printf("Total %d | Pending %d | Completed %d\n", n, pending, n - pending);
        } else
            puts("Unknown option.");
    }
    return 0;
}