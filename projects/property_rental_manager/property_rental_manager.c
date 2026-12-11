#include "property_rental_manager.h"
#include <stdio.h>
int property_rental_manager_add(
    property_rental_manager_record *items, size_t *count, int id, const char *name, double metric) {
    if (!items || !count || !name || !*name || id <= 0 || metric < 0 ||
        *count >= PROPERTY_RENTAL_MANAGER_H_LIMIT)
        return 0;
    for (size_t i = 0; i < *count; ++i)
        if (items[i].id == id)
            return 0;
    property_rental_manager_record r = {0};
    r.id = id;
    r.metric = metric;
    r.enabled = 1;
    snprintf(r.name, sizeof r.name, "%s", name);
    items[(*count)++] = r;
    return 1;
}
void property_rental_manager_list(const property_rental_manager_record *items, size_t count) {
    puts("ID      NAME                                                    VALUE");
    for (size_t i = 0; i < count; ++i)
        printf("%-7d %-55s %10.2f %s\n",
               items[i].id,
               items[i].name,
               items[i].metric,
               items[i].enabled ? "active" : "inactive");
}
double property_rental_manager_sum(const property_rental_manager_record *items, size_t count) {
    double total = 0;
    for (size_t i = 0; i < count; ++i)
        if (items[i].enabled)
            total += items[i].metric;
    return total;
}
