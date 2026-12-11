#include "fleet_dispatch.h"
#include <stdio.h>
int main(void) {
    fleet_dispatch_record records[FLEET_DISPATCH_H_LIMIT] = {{0}};
    size_t count = 0;
    int option = 0;
    puts("Fleet Dispatch Planner");
    do {
        puts("\n1 Add record  2 List records  3 Active quantity total  0 Exit");
        printf("Choice: ");
        if (scanf("%d", &option) != 1) {
            puts("Invalid input.");
            return 1;
        }
        if (option == 1) {
            int id;
            char label[FLEET_DISPATCH_H_TEXT];
            double qty;
            printf("ID: ");
            if (scanf("%d", &id) != 1)
                return 1;
            printf("Label (single word): ");
            if (scanf("%63s", label) != 1)
                return 1;
            printf("Quantity: ");
            if (scanf("%lf", &qty) != 1)
                return 1;
            puts(fleet_dispatch_add(records, &count, id, label, qty)
                     ? "Record added."
                     : "Rejected: duplicate ID, invalid value, or capacity reached.");
        } else if (option == 2)
            fleet_dispatch_print(records, count);
        else if (option == 3)
            printf("Active quantity: %.2f\n", fleet_dispatch_active_total(records, count));
        else if (option != 0)
            puts("Unknown option.");
    } while (option != 0);
    return 0;
}
