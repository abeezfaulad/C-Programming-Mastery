#include "property_rental_manager.h"
#include <stdio.h>
int main(void) {
    property_rental_manager_record items[PROPERTY_RENTAL_MANAGER_H_LIMIT] = {{0}};
    size_t count = 0;
    int choice = 0;
    puts("Property Rental Manager");
    do {
        puts("\n1 Add entry  2 List entries  3 Active total  0 Exit");
        printf("Choice: ");
        if (scanf("%d", &choice) != 1) {
            puts("Invalid input.");
            return 1;
        }
        if (choice == 1) {
            int id;
            char name[PROPERTY_RENTAL_MANAGER_H_TEXT];
            double metric;
            printf("ID: ");
            if (scanf("%d", &id) != 1)
                return 1;
            printf("Name (single word): ");
            if (scanf("%63s", name) != 1)
                return 1;
            printf("Numeric value: ");
            if (scanf("%lf", &metric) != 1)
                return 1;
            puts(property_rental_manager_add(items, &count, id, name, metric)
                     ? "Added."
                     : "Rejected: invalid or duplicate entry.");
        } else if (choice == 2)
            property_rental_manager_list(items, count);
        else if (choice == 3)
            printf("Active total: %.2f\n", property_rental_manager_sum(items, count));
        else if (choice != 0)
            puts("Unknown option.");
    } while (choice != 0);
    return 0;
}
