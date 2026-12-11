#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define DB "vehicle_service_records.csv"
static int read_text(const char *prompt, char *out, size_t size) {
    printf("%s", prompt);
    if (!fgets(out, (int)size, stdin))
        return 0;
    out[strcspn(out, "\n")] = '\0';
    return out[0] != '\0' && strchr(out, ',') == NULL;
}
static int read_int(const char *prompt) {
    char line[64], *end;
    long n;
    for (;;) {
        printf("%s", prompt);
        if (!fgets(line, sizeof line, stdin))
            exit(EXIT_FAILURE);
        n = strtol(line, &end, 10);
        if (end != line && (*end == '\n' || *end == '\0') && n > 0 && n <= 2000000)
            return (int)n;
        puts("Enter a positive number.");
    }
}
static void add_record(void) {
    char reg[24], owner[64], service[64], date[16];
    int km;
    double cost;
    char line[64], *end;
    FILE *f;
    if (!read_text("Vehicle registration: ", reg, sizeof reg) ||
        !read_text("Owner name: ", owner, sizeof owner) ||
        !read_text("Service performed: ", service, sizeof service) ||
        !read_text("Service date (YYYY-MM-DD): ", date, sizeof date)) {
        puts("Fields must be non-empty and cannot contain commas.");
        return;
    }
    km = read_int("Odometer reading (km): ");
    printf("Service cost: ");
    if (!fgets(line, sizeof line, stdin))
        return;
    cost = strtod(line, &end);
    if (end == line || (*end != '\n' && *end != '\0') || cost < 0.0) {
        puts("Invalid cost.");
        return;
    }
    f = fopen(DB, "a");
    if (!f) {
        perror(DB);
        return;
    }
    fprintf(f, "%s,%s,%s,%s,%d,%.2f\n", reg, owner, service, date, km, cost);
    puts(fclose(f) == 0 ? "Service record saved." : "Could not save record.");
}
static void list_records(void) {
    FILE *f = fopen(DB, "r");
    char line[256];
    if (!f) {
        puts("No service history found.");
        return;
    }
    puts("\nREGISTRATION,OWNER,SERVICE,DATE,ODOMETER,COST");
    while (fgets(line, sizeof line, f))
        fputs(line, stdout);
    fclose(f);
}
int main(void) {
    int choice;
    do {
        puts("\n=== VEHICLE SERVICE MANAGER ===\n1. Add service record\n2. View service "
             "history\n0. Exit");
        choice = read_int("Choice: ");
        if (choice == 1)
            add_record();
        else if (choice == 2)
            list_records();
        else if (choice != 0)
            puts("Invalid option.");
    } while (choice != 0);
    return 0;
}
