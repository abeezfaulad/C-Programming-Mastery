#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define DB "course_enrollments.csv"
static int read_line(const char *prompt, char *out, size_t size) {
    printf("%s", prompt);
    if (!fgets(out, (int)size, stdin))
        return 0;
    out[strcspn(out, "\n")] = '\0';
    return out[0] && !strchr(out, ',');
}
static int read_id(void) {
    char line[64], *end;
    long n;
    for (;;) {
        printf("Student ID: ");
        if (!fgets(line, sizeof line, stdin))
            exit(EXIT_FAILURE);
        n = strtol(line, &end, 10);
        if (end != line && (*end == '\n' || *end == '\0') && n > 0 && n < 2147483647L)
            return (int)n;
        puts("Enter a valid positive ID.");
    }
}
static void enroll(void) {
    int id = read_id();
    char name[64], code[24];
    FILE *f;
    if (!read_line("Student name: ", name, sizeof name) ||
        !read_line("Course code: ", code, sizeof code)) {
        puts("Fields must be non-empty and cannot contain commas.");
        return;
    }
    f = fopen(DB, "a");
    if (!f) {
        perror(DB);
        return;
    }
    fprintf(f, "%d,%s,%s\n", id, name, code);
    puts(fclose(f) == 0 ? "Enrollment recorded." : "Save failed.");
}
static void list(void) {
    FILE *f = fopen(DB, "r");
    char line[180];
    if (!f) {
        puts("No enrollments found.");
        return;
    }
    puts("\nSTUDENT ID,STUDENT NAME,COURSE CODE");
    while (fgets(line, sizeof line, f))
        fputs(line, stdout);
    fclose(f);
}
int main(void) {
    char line[32], *end;
    int choice;
    do {
        puts("\n=== COURSE ENROLLMENT ===\n1. Enroll student\n2. List enrollments\n0. Exit");
        printf("Choice: ");
        if (!fgets(line, sizeof line, stdin))
            break;
        choice = (int)strtol(line, &end, 10);
        if (end == line || (*end != '\n' && *end != '\0'))
            choice = -1;
        if (choice == 1)
            enroll();
        else if (choice == 2)
            list();
        else if (choice != 0)
            puts("Invalid option.");
    } while (choice != 0);
    return 0;
}
