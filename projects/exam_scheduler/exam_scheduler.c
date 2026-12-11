#include "exam_scheduler.h"
#include <stdio.h>
int exam_scheduler_add(
    exam_scheduler_record *items, size_t *count, int id, const char *name, double metric) {
    if (!items || !count || !name || !*name || id <= 0 || metric < 0 ||
        *count >= EXAM_SCHEDULER_H_LIMIT)
        return 0;
    for (size_t i = 0; i < *count; ++i)
        if (items[i].id == id)
            return 0;
    exam_scheduler_record r = {0};
    r.id = id;
    r.metric = metric;
    r.enabled = 1;
    snprintf(r.name, sizeof r.name, "%s", name);
    items[(*count)++] = r;
    return 1;
}
void exam_scheduler_list(const exam_scheduler_record *items, size_t count) {
    puts("ID      NAME                                                    VALUE");
    for (size_t i = 0; i < count; ++i)
        printf("%-7d %-55s %10.2f %s\n",
               items[i].id,
               items[i].name,
               items[i].metric,
               items[i].enabled ? "active" : "inactive");
}
double exam_scheduler_sum(const exam_scheduler_record *items, size_t count) {
    double total = 0;
    for (size_t i = 0; i < count; ++i)
        if (items[i].enabled)
            total += items[i].metric;
    return total;
}
