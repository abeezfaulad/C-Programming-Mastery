#include "storage.h"
#include <stdio.h>
size_t storage_load(const char *path, Record records[], size_t capacity) {
    FILE *file = fopen(path, "r");
    size_t count = 0;
    if (!file)
        return 0;
    while (count < capacity && fscanf(file,
                                      "%u,%63[^,],%lf,%lf\n",
                                      &records[count].id,
                                      records[count].name,
                                      &records[count].quantity,
                                      &records[count].unit_value) == 4)
        ++count;
    fclose(file);
    return count;
}
int storage_save(const char *path, const Record records[], size_t count) {
    FILE *file = fopen(path, "w");
    size_t i;
    if (!file)
        return 0;
    for (i = 0; i < count; ++i)
        if (fprintf(file,
                    "%u,%s,%.6f,%.6f\n",
                    records[i].id,
                    records[i].name,
                    records[i].quantity,
                    records[i].unit_value) < 0) {
            fclose(file);
            return 0;
        }
    return fclose(file) == 0;
}
