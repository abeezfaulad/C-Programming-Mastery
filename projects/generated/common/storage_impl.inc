/* Shared implementation included by each generated project's storage.c adapter. */
#include <errno.h>
#include <limits.h>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static int storage_parse_record(char *line, Record *item) {
    char *cursor = line;
    char *end = NULL;

    errno = 0;
    unsigned long id = strtoul(cursor, &end, 10);
    if (cursor == end || errno == ERANGE || id > UINT_MAX || *end != ',') {
        return 0;
    }

    cursor = end + 1;
    char *name_end = strchr(cursor, ',');
    if (name_end == NULL) {
        return 0;
    }

    size_t name_length = (size_t)(name_end - cursor);
    if (name_length == 0 || name_length >= sizeof item->name) {
        return 0;
    }

    memcpy(item->name, cursor, name_length);
    item->name[name_length] = '\0';
    cursor = name_end + 1;

    errno = 0;
    double quantity = strtod(cursor, &end);
    if (cursor == end || errno == ERANGE || !isfinite(quantity) || quantity < 0.0 ||
        *end != ',') {
        return 0;
    }

    cursor = end + 1;
    errno = 0;
    double unit_value = strtod(cursor, &end);
    if (cursor == end || errno == ERANGE || !isfinite(unit_value) || unit_value < 0.0) {
        return 0;
    }

    while (*end == ' ' || *end == '\t' || *end == '\r' || *end == '\n') {
        ++end;
    }
    if (*end != '\0') {
        return 0;
    }

    item->id = (unsigned)id;
    item->quantity = quantity;
    item->unit_value = unit_value;
    return 1;
}

size_t storage_load(const char *path, Record records[], size_t capacity) {
    if (path == NULL || (records == NULL && capacity != 0)) {
        return 0;
    }

    FILE *file = fopen(path, "r");
    if (file == NULL) {
        return 0;
    }

    size_t count = 0;
    char line[256];
    while (count < capacity && fgets(line, sizeof line, file) != NULL) {
        if (strchr(line, '\n') == NULL && !feof(file)) {
            int character;
            while ((character = fgetc(file)) != '\n' && character != EOF) {
            }
            break;
        }

        if (!storage_parse_record(line, &records[count])) {
            break;
        }
        ++count;
    }

    fclose(file);
    return count;
}

int storage_save(const char *path, const Record records[], size_t count) {
    if (path == NULL || (records == NULL && count != 0)) {
        return 0;
    }

    for (size_t i = 0; i < count; ++i) {
        if (memchr(records[i].name, '\0', sizeof records[i].name) == NULL ||
            !isfinite(records[i].quantity) || !isfinite(records[i].unit_value) ||
            records[i].quantity < 0.0 || records[i].unit_value < 0.0 ||
            strchr(records[i].name, ',') != NULL || strchr(records[i].name, '\n') != NULL ||
            strchr(records[i].name, '\r') != NULL) {
            return 0;
        }
    }

    FILE *file = fopen(path, "w");
    if (file == NULL) {
        return 0;
    }

    for (size_t i = 0; i < count; ++i) {
        if (fprintf(file,
                    "%u,%s,%.6f,%.6f\n",
                    records[i].id,
                    records[i].name,
                    records[i].quantity,
                    records[i].unit_value) < 0) {
            fclose(file);
            return 0;
        }
    }

    return fclose(file) == 0;
}
