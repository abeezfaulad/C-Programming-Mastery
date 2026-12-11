#include "community_food_bank.h"
#include <stdio.h>
int main(void) {
    community_food_bank_record records[COMMUNITY_FOOD_BANK_H_LIMIT] = {{0}};
    size_t count = 0;
    int option = 0;
    puts("Community Food Bank");
    do {
        puts("\n1 Add record  2 List records  3 Active quantity total  0 Exit");
        printf("Choice: ");
        if (scanf("%d", &option) != 1) {
            puts("Invalid input.");
            return 1;
        }
        if (option == 1) {
            int id;
            char label[COMMUNITY_FOOD_BANK_H_TEXT];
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
            puts(community_food_bank_add(records, &count, id, label, qty)
                     ? "Record added."
                     : "Rejected: duplicate ID, invalid value, or capacity reached.");
        } else if (option == 2)
            community_food_bank_print(records, count);
        else if (option == 3)
            printf("Active quantity: %.2f\n", community_food_bank_active_total(records, count));
        else if (option != 0)
            puts("Unknown option.");
    } while (option != 0);
    return 0;
}
