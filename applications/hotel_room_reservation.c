/* Hotel Room Reservation: room inventory, guest check-in/out and bill calculation. */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define DB "hotel.dat"
typedef struct {
    int room, occupied, days;
    char guest[64];
    double rate;
} Room;
static int ask(const char *p, char *b, size_t n) {
    printf("%s", p);
    if (!fgets(b, (int)n, stdin))
        return 0;
    b[strcspn(b, "\n")] = 0;
    return 1;
}
static int load(Room *a) {
    FILE *f = fopen(DB, "rb");
    if (!f)
        return 0;
    int n = 0;
    while (n < 200 && fread(a + n, sizeof *a, 1, f) == 1)
        n++;
    fclose(f);
    return n;
}
static int save(Room *a, int n) {
    FILE *f = fopen(DB, "wb");
    if (!f)
        return 0;
    int ok = fwrite(a, sizeof *a, (size_t)n, f) == (size_t)n;
    return fclose(f) == 0 && ok;
}
int main(void) {
    Room a[200];
    int n = load(a), c, r, k, days;
    char b[100], *e;
    for (;;) {
        puts("\nHOTEL DESK\n1 Add room\n2 Room status\n3 Check in\n4 Check out and bill\n0 Exit");
        if (!ask("Choice: ", b, sizeof b))
            break;
        c = (int)strtol(b, &e, 10);
        if (e == b || *e)
            continue;
        if (!c)
            break;
        if (c == 1) {
            if (n == 200)
                continue;
            if (!ask("Room number: ", b, sizeof b))
                continue;
            r = (int)strtol(b, &e, 10);
            if (e == b || *e || r <= 0)
                continue;
            k = 0;
            for (int i = 0; i < n; i++)
                if (a[i].room == r)
                    k = 1;
            if (k)
                continue;
            if (!ask("Nightly rate: ", b, sizeof b))
                continue;
            double rate = strtod(b, &e);
            if (e == b || *e || rate < 0)
                continue;
            a[n++] = (Room){.room = r, .occupied = 0, .days = 0, .guest = "", .rate = rate};
            puts(save(a, n) ? "Room added." : "Save failed.");
        } else if (c == 2) {
            for (int i = 0; i < n; i++)
                printf("Room %d | %.2f/night | %s %s\n",
                       a[i].room,
                       a[i].rate,
                       a[i].occupied ? "OCCUPIED:" : "AVAILABLE",
                       a[i].occupied ? a[i].guest : "");
        } else if (c == 3 || c == 4) {
            if (!ask("Room number: ", b, sizeof b))
                continue;
            r = (int)strtol(b, &e, 10);
            k = -1;
            for (int i = 0; i < n; i++)
                if (a[i].room == r)
                    k = i;
            if (k < 0)
                continue;
            if (c == 3) {
                if (a[k].occupied) {
                    puts("Occupied.");
                    continue;
                }
                if (!ask("Guest name: ", a[k].guest, sizeof a[k].guest) ||
                    !ask("Number of nights: ", b, sizeof b))
                    continue;
                days = (int)strtol(b, &e, 10);
                if (e == b || *e || days < 1)
                    continue;
                a[k].days = days;
                a[k].occupied = 1;
                puts(save(a, n) ? "Checked in." : "Save failed.");
            } else {
                if (!a[k].occupied) {
                    puts("Room is vacant.");
                    continue;
                }
                printf("Guest: %s\nNights: %d\nTotal bill: %.2f\n",
                       a[k].guest,
                       a[k].days,
                       a[k].days * a[k].rate);
                a[k].occupied = 0;
                a[k].days = 0;
                a[k].guest[0] = 0;
                puts(save(a, n) ? "Checked out." : "Save failed.");
            }
        } else
            puts("Unknown option.");
    }
    return 0;
}