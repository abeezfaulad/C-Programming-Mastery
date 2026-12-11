#include "student.h"

#include <stdio.h>

#define DATA_FILE "students.db"

int student_add(const Student *student)
{
    FILE *file = fopen(DATA_FILE, "a");
    if (file == NULL) {
        perror("Could not open students.db");
        return 0;
    }
    fprintf(file, "%d|%s|%d|%.2f\n", student->id, student->name,
            student->age, student->gpa);
    return fclose(file) == 0;
}

void student_list(void)
{
    FILE *file = fopen(DATA_FILE, "r");
    Student s;
    if (file == NULL) {
        puts("No student records yet.");
        return;
    }
    puts("\nID    NAME                             AGE   GPA");
    puts("------------------------------------------------------");
    while (fscanf(file, "%d|%63[^|]|%d|%lf\n", &s.id, s.name,
                  &s.age, &s.gpa) == 4) {
        printf("%-5d %-32s %-5d %.2f\n", s.id, s.name, s.age, s.gpa);
    }
    fclose(file);
}

void student_find(int id)
{
    FILE *file = fopen(DATA_FILE, "r");
    Student s;
    int found = 0;
    if (file == NULL) {
        puts("No student records yet.");
        return;
    }
    while (fscanf(file, "%d|%63[^|]|%d|%lf\n", &s.id, s.name,
                  &s.age, &s.gpa) == 4) {
        if (s.id == id) {
            printf("Found: %d | %s | age %d | GPA %.2f\n",
                   s.id, s.name, s.age, s.gpa);
            found = 1;
            break;
        }
    }
    if (!found) printf("Student ID %d was not found.\n", id);
    fclose(file);
}
