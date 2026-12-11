#ifndef SMALL_MANUFACTURING_DISTRIBUTION_PLANNER_RECORD_H
#define SMALL_MANUFACTURING_DISTRIBUTION_PLANNER_RECORD_H
#include <stddef.h>
typedef struct { unsigned id; char name[64]; double quantity; double unit_value; } Record;
int record_add(Record records[], size_t *count, size_t capacity, const Record *item);
void record_print(const Record records[], size_t count);
double record_total(const Record records[], size_t count);
#endif
