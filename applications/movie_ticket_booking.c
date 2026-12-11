#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define ROWS 5
#define COLS 8
#define PRICE 180.0
#define FILE_NAME "movie_bookings.csv"
static int seats[ROWS][COLS];

static int read_int(const char *prompt, int low, int high) {
    char line[64], *end;
    long n;
    for (;;) {
        printf("%s", prompt);
        if (!fgets(line, sizeof line, stdin))
            exit(EXIT_FAILURE);
        n = strtol(line, &end, 10);
        if (end != line && (*end == '\n' || *end == '\0') && n >= low && n <= high)
            return (int)n;
        printf("Enter a number from %d to %d.\n", low, high);
    }
}
static void show_seats(void) {
    int r, c;
    puts("\n       1 2 3 4 5 6 7 8");
    for (r = 0; r < ROWS; ++r) {
        printf("Row %d: ", r + 1);
        for (c = 0; c < COLS; ++c)
            printf("%c ", seats[r][c] ? 'X' : 'O');
        putchar('\n');
    }
    puts("O = available, X = booked");
}
static void book_seat(void) {
    int r = read_int("Row (1-5): ", 1, ROWS) - 1;
    int c = read_int("Seat (1-8): ", 1, COLS) - 1;
    char name[64];
    FILE *f;
    if (seats[r][c]) {
        puts("That seat is already booked.");
        return;
    }
    printf("Customer name: ");
    if (!fgets(name, sizeof name, stdin))
        return;
    name[strcspn(name, "\n")] = '\0';
    if (!name[0] || strchr(name, ',') || strchr(name, '|')) {
        puts("Invalid name.");
        return;
    }
    f = fopen(FILE_NAME, "a");
    if (!f) {
        perror(FILE_NAME);
        return;
    }
    fprintf(f, "%d,%d,%s,%.2f\n", r + 1, c + 1, name, PRICE);
    if (fclose(f) != 0) {
        puts("Could not save booking.");
        return;
    }
    seats[r][c] = 1;
    printf("Seat booked. Amount due: %.2f\n", PRICE);
}
static void load_bookings(void) {
    FILE *f = fopen(FILE_NAME, "r");
    int r, c;
    char name[64];
    double amount;
    if (!f)
        return;
    while (fscanf(f, "%d,%d,%63[^,],%lf", &r, &c, name, &amount) == 4)
        if (r >= 1 && r <= ROWS && c >= 1 && c <= COLS)
            seats[r - 1][c - 1] = 1;
    fclose(f);
}
int main(void) {
    int choice;
    load_bookings();
    do {
        puts("\n=== MOVIE TICKET BOOKING ===\n1. View seats\n2. Book seat\n0. Exit");
        choice = read_int("Choice: ", 0, 2);
        if (choice == 1)
            show_seats();
        else if (choice == 2)
            book_seat();
    } while (choice != 0);
    return 0;
}
