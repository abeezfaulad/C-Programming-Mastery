#ifndef HOUSING_COOPERATIVE_DISPATCH_COORDINATOR_STORAGE_H
#define HOUSING_COOPERATIVE_DISPATCH_COORDINATOR_STORAGE_H
#include "record.h"
size_t storage_load(const char *path, Record records[], size_t capacity);
int storage_save(const char *path, const Record records[], size_t count);
#endif
