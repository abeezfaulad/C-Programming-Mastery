#ifndef PROPERTY_RENTAL_MANAGER_H
#define PROPERTY_RENTAL_MANAGER_H
#include <stddef.h>
#define PROPERTY_RENTAL_MANAGER_H_LIMIT 100
#define PROPERTY_RENTAL_MANAGER_H_TEXT 64
typedef struct { int id; char name[PROPERTY_RENTAL_MANAGER_H_TEXT]; double metric; int enabled; } property_rental_manager_record;
int property_rental_manager_add(property_rental_manager_record *items,size_t *count,int id,const char *name,double metric);
void property_rental_manager_list(const property_rental_manager_record *items,size_t count);
double property_rental_manager_sum(const property_rental_manager_record *items,size_t count);
#endif
