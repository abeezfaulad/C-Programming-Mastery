/* Clinic Appointment Scheduler with doctor slots, patient records and conflict checks. */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define DB "appointments.csv"
typedef struct {
    int id;
    char patient[60], doctor[60], date[11], time[6];
} Appointment;
static int ask(const char *p, char *b, size_t n) {
    printf("%s", p);
    if (!fgets(b, (int)n, stdin))
        return 0;
    b[strcspn(b, "\n")] = 0;
    return 1;
}
static int load(Appointment *a) {
    FILE *f = fopen(DB, "r");
    if (!f)
        return 0;
    int n = 0;
    while (n < 1000 && fscanf(f,
                              "%d,%59[^,],%59[^,],%10[^,],%5[^\n]\n",
                              &a[n].id,
                              a[n].patient,
                              a[n].doctor,
                              a[n].date,
                              a[n].time) == 5)
        n++;
    fclose(f);
    return n;
}
static int save(Appointment *a, int n) {
    FILE *f = fopen(DB, "w");
    if (!f)
        return 0;
    for (int i = 0; i < n; i++)
        fprintf(f, "%d,%s,%s,%s,%s\n", a[i].id, a[i].patient, a[i].doctor, a[i].date, a[i].time);
    return fclose(f) == 0;
}
int main(void) {
    Appointment a[1000];
    int n = load(a), c, id, k;
    char b[100], *e;
    for (;;) {
        puts("\nCLINIC SCHEDULER\n1 Book appointment\n2 View schedule\n3 Find patient\n4 Cancel "
             "appointment\n0 Exit");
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
            if (!ask("Appointment ID: ", b, sizeof b))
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
            if (!ask("Patient (no commas): ", a[n].patient, sizeof a[n].patient) ||
                strchr(a[n].patient, ',') ||
                !ask("Doctor (no commas): ", a[n].doctor, sizeof a[n].doctor) ||
                strchr(a[n].doctor, ',') ||
                !ask("Date YYYY-MM-DD: ", a[n].date, sizeof a[n].date) ||
                !ask("Time HH:MM: ", a[n].time, sizeof a[n].time))
                continue;
            k = 0;
            for (int i = 0; i < n; i++)
                if (strcmp(a[i].doctor, a[n].doctor) == 0 && strcmp(a[i].date, a[n].date) == 0 &&
                    strcmp(a[i].time, a[n].time) == 0)
                    k = 1;
            if (k) {
                puts("Doctor already has an appointment in that slot.");
                continue;
            }
            n++;
            puts(save(a, n) ? "Booked." : "Save failed.");
        } else if (c == 2) {
            for (int i = 0; i < n; i++)
                printf("%d | %s | Dr. %s | %s %s\n",
                       a[i].id,
                       a[i].patient,
                       a[i].doctor,
                       a[i].date,
                       a[i].time);
        } else if (c == 3 || c == 4) {
            if (!ask(c == 3 ? "Patient name: " : "Appointment ID: ", b, sizeof b))
                continue;
            k = -1;
            for (int i = 0; i < n; i++)
                if (c == 3 ? strcmp(a[i].patient, b) == 0 : a[i].id == strtol(b, NULL, 10)) {
                    k = i;
                    break;
                }
            if (k < 0) {
                puts("No match.");
                continue;
            }
            if (c == 3)
                printf("%d %s %s %s\n", a[k].id, a[k].doctor, a[k].date, a[k].time);
            else {
                for (int i = k; i < n - 1; i++)
                    a[i] = a[i + 1];
                n--;
                puts(save(a, n) ? "Cancelled." : "Save failed.");
            }
        } else
            puts("Unknown option.");
    }
    return 0;
}