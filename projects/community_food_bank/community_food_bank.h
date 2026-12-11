#ifndef COMMUNITY_FOOD_BANK_H
#define COMMUNITY_FOOD_BANK_H
#include <stddef.h>
#define COMMUNITY_FOOD_BANK_H_LIMIT 100
#define COMMUNITY_FOOD_BANK_H_TEXT 64
typedef struct { int id; char label[COMMUNITY_FOOD_BANK_H_TEXT]; double quantity; int active; } community_food_bank_record;
int community_food_bank_add(community_food_bank_record *records, size_t *count, int id, const char *label, double quantity);
void community_food_bank_print(const community_food_bank_record *records, size_t count);
double community_food_bank_active_total(const community_food_bank_record *records, size_t count);
#endif
