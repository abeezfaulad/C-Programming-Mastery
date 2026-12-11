#include "student.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static int read_int(const char *prompt) {
    char line[128];
    char *end;
    long value;
    for (;;) {
        printf("%s", prompt);
        if (fgets(line, sizeof line, stdin) == NULL)
            exit(EXIT_FAILURE);
        value = strtol(line, &end, 10);
        if (end != line && (*end == '\n' || *end == '\0') && value >= -2147483647L &&
            value <= 2147483647L)
            return (int)value;
        puts("Enter a valid whole number.");
    }
}

static double read_double(const char *prompt) {
    char line[128];
    char *end;
    double value;
    for (;;) {
        printf("%s", prompt);
        if (fgets(line, sizeof line, stdin) == NULL)
            exit(EXIT_FAILURE);
        value = strtod(line, &end);
        if (end != line && (*end == '\n' || *end == '\0'))
            return value;
        puts("Enter a valid number.");
    }
}

static void read_name(char *name, size_t size) {
    printf("Student name (no | character): ");
    if (fgets(name, (int)size, stdin) == NULL)
        exit(EXIT_FAILURE);
    name[strcspn(name, "\n")] = '\0';
    if (name[0] == '\0' || strchr(name, '|') != NULL) {
        puts("Name cannot be empty or contain |.");
        name[0] = '\0';
    }
}

int main(void) {
    int choice;
    do {
        puts("\n=== STUDENT REGISTRY ===");
        puts("1. Add student\n2. List students\n3. Find by ID\n0. Exit");
        choice = read_int("Choose: ");
        if (choice == 1) {
            Student s;
            s.id = read_int("Student ID: ");
            read_name(s.name, sizeof s.name);
            if (s.name[0] == '\0')
                continue;
            s.age = read_int("Age: ");
            s.gpa = read_double("GPA: ");
            if (s.id <= 0 || s.age < 0 || s.gpa < 0.0 || s.gpa > 10.0) {
                puts("Invalid values. ID must be positive; GPA must be 0-10.");
            } else if (student_add(&s)) {
                puts("Student saved.");
            } else {
                puts("Could not save student.");
            }
        } else if (choice == 2) {
            student_list();
        } else if (choice == 3) {
            student_find(read_int("Student ID: "));
        } else if (choice != 0) {
            puts("Unknown menu option.");
        }
    } while (choice != 0);
    return 0;
}
