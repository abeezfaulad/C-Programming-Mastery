#include "record.h"
#include <stdio.h>
int record_add(Record records[], size_t *count, size_t capacity, const Record *item) {
    if (!records || !count || !item || *count >= capacity)
        return 0;
    records[(*count)++] = *item;
    return 1;
}
void record_print(const Record records[], size_t count) {
    size_t i;
    puts("ID     NAME                           QUANTITY      UNIT VALUE");
    for (i = 0; i < count; ++i)
        printf("%-6u %-30.30s %12.2f %12.2f\n",
               records[i].id,
               records[i].name,
               records[i].quantity,
               records[i].unit_value);
}
double record_total(const Record records[], size_t count) {
    size_t i;
    double total = 0.0;
    for (i = 0; i < count; ++i)
        total += records[i].quantity * records[i].unit_value;
    return total;
}
