/* file roundtrip exercise; daring_forest variant. */
#include <stdio.h>

int main(void) {
    FILE *f = fopen("program_output.txt", "w+");
    if (!f) {
        perror("fopen");
        return 1;
    }
    fprintf(f, "File handling example: %d\n", 47);
    rewind(f);
    char line[100];
    if (fgets(line, sizeof line, f))
        fputs(line, stdout);
    fclose(f);
    return 0;
}
