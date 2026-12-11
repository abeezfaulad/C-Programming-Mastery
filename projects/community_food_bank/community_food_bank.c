#include "community_food_bank.h"
#include <stdio.h>
#include <string.h>
int community_food_bank_add(community_food_bank_record *records,
                            size_t *count,
                            int id,
                            const char *label,
                            double quantity) {
    if (!records || !count || !label || !label[0] || id <= 0 || quantity < 0 ||
        *count >= COMMUNITY_FOOD_BANK_H_LIMIT)
        return 0;
    for (size_t i = 0; i < *count; ++i)
        if (records[i].id == id)
            return 0;
    community_food_bank_record r = {0};
    r.id = id;
    r.quantity = quantity;
    r.active = 1;
    snprintf(r.label, sizeof r.label, "%s", label);
    records[(*count)++] = r;
    return 1;
}
void community_food_bank_print(const community_food_bank_record *records, size_t count) {
    puts("ID      DESCRIPTION                                               QUANTITY");
    for (size_t i = 0; i < count; ++i)
        printf("%-7d %-55s %10.2f %s\n",
               records[i].id,
               records[i].label,
               records[i].quantity,
               records[i].active ? "active" : "inactive");
}
double community_food_bank_active_total(const community_food_bank_record *records, size_t count) {
    double sum = 0;
    for (size_t i = 0; i < count; ++i)
        if (records[i].active)
            sum += records[i].quantity;
    return sum;
}
