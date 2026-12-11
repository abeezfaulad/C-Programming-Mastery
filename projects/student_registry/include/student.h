#ifndef STUDENT_H
#define STUDENT_H

typedef struct {
    int id;
    char name[64];
    int age;
    double gpa;
} Student;

int student_add(const Student *student);
void student_list(void);
void student_find(int id);

#endif
