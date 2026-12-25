#include <assert.h>
#include <math.h>
#include <stdio.h>
#include <string.h>

typedef struct {
    unsigned id;
    char name[64];
    double quantity;
    double unit_value;
} Record;

#include "record_impl.inc"
#include "storage_impl.inc"

static void write_text(const char *path, const char *text) {
    FILE *file = fopen(path, "w");
    assert(file != NULL);
    assert(fputs(text, file) >= 0);
    assert(fclose(file) == 0);
}

int main(void) {
    const char *path = "shared-storage-test.csv";
    Record records[2] = {{0}};
    size_t count = 0;
    const Record valid = {1, "sample", 2.5, 4.0};
    const Record not_finite = {2, "invalid", NAN, 1.0};
    const Record has_comma = {3, "bad,name", 1.0, 1.0};

    assert(record_add(records, &count, 2, &valid) == 1);
    assert(record_add(records, &count, 2, &not_finite) == 0);
    assert(record_add(records, &count, 2, &has_comma) == 0);
    assert(record_total(records, count) == 10.0);
    assert(record_add(records, &count, 1, &valid) == 0);

    assert(storage_save(path, records, count) == 1);
    Record loaded[2] = {{0}};
    assert(storage_load(path, loaded, 2) == 1);
    assert(loaded[0].id == valid.id);
    assert(strcmp(loaded[0].name, valid.name) == 0);
    assert(loaded[0].quantity == valid.quantity);
    assert(loaded[0].unit_value == valid.unit_value);

    write_text(path, "2,bad,nan,1.0\n");
    assert(storage_load(path, loaded, 2) == 0);

    write_text(path, "2,bad,inf,1.0\n");
    assert(storage_load(path, loaded, 2) == 0);

    write_text(path, "2,bad,-1.0,1.0\n");
    assert(storage_load(path, loaded, 2) == 0);

    FILE *file = fopen(path, "w");
    assert(file != NULL);
    for (int i = 0; i < 300; ++i) {
        assert(fputc('x', file) != EOF);
    }
    assert(fputc('\n', file) != EOF);
    assert(fclose(file) == 0);
    assert(storage_load(path, loaded, 2) == 0);

    assert(remove(path) == 0);
    return 0;
}
