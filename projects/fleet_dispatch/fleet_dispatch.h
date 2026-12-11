#ifndef FLEET_DISPATCH_H
#define FLEET_DISPATCH_H
#include <stddef.h>
#define FLEET_DISPATCH_H_LIMIT 100
#define FLEET_DISPATCH_H_TEXT 64
typedef struct { int id; char label[FLEET_DISPATCH_H_TEXT]; double quantity; int active; } fleet_dispatch_record;
int fleet_dispatch_add(fleet_dispatch_record *records, size_t *count, int id, const char *label, double quantity);
void fleet_dispatch_print(const fleet_dispatch_record *records, size_t count);
double fleet_dispatch_active_total(const fleet_dispatch_record *records, size_t count);
#endif
