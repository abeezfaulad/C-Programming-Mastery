/* Shared implementation included by each generated project's record.c adapter. */
#include <math.h>
#include <stdio.h>
#include <string.h>

int record_add(Record records[], size_t *count, size_t capacity, const Record *item) {
    if (records == NULL || count == NULL || item == NULL || *count >= capacity ||
        memchr(item->name, '\0', sizeof item->name) == NULL || !isfinite(item->quantity) ||
        !isfinite(item->unit_value) || item->quantity < 0.0 || item->unit_value < 0.0 ||
        strchr(item->name, ',') != NULL || strchr(item->name, '\n') != NULL ||
        strchr(item->name, '\r') != NULL) {
        return 0;
    }

    records[(*count)++] = *item;
    return 1;
}

void record_print(const Record records[], size_t count) {
    if (records == NULL && count != 0) {
        return;
    }

    puts("ID     NAME                           QUANTITY      UNIT VALUE");
    for (size_t i = 0; i < count; ++i) {
        printf("%-6u %-30.30s %12.2f %12.2f\n",
               records[i].id,
               records[i].name,
               records[i].quantity,
               records[i].unit_value);
    }
}

double record_total(const Record records[], size_t count) {
    if (records == NULL) {
        return 0.0;
    }

    double total = 0.0;
    for (size_t i = 0; i < count; ++i) {
        total += records[i].quantity * records[i].unit_value;
    }
    return total;
}
