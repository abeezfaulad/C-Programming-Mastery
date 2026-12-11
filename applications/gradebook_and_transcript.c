/* Gradebook: weighted course grades, student averages and printable transcripts. */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define MAX_STUDENTS 100
#define MAX_COURSES 8
typedef struct {
    int id;
    char name[60];
    double scores[MAX_COURSES];
} Student;
int main(void) {
    Student s[MAX_STUDENTS];
    char courses[MAX_COURSES][40];
    double weights[MAX_COURSES];
    int ns = 0, nc = 0, c;
    char b[100], *e;
    for (;;) {
        puts("\nGRADEBOOK\n1 Configure courses\n2 Add student\n3 Enter/update scores\n4 Class "
             "report\n5 Student transcript\n0 Exit");
        printf("Choice: ");
        if (!fgets(b, sizeof b, stdin))
            break;
        c = (int)strtol(b, &e, 10);
        if (e == b || *e)
            continue;
        if (!c)
            break;
        if (c == 1) {
            printf("Number of courses (1-%d): ", MAX_COURSES);
            if (!fgets(b, sizeof b, stdin))
                continue;
            nc = (int)strtol(b, NULL, 10);
            if (nc < 1 || nc > MAX_COURSES) {
                nc = 0;
                continue;
            }
            double total = 0;
            for (int i = 0; i < nc; i++) {
                printf("Course %d name: ", i + 1);
                fgets(courses[i], sizeof courses[i], stdin);
                courses[i][strcspn(courses[i], "\n")] = 0;
                printf("Weight percentage: ");
                fgets(b, sizeof b, stdin);
                weights[i] = strtod(b, NULL);
                if (weights[i] <= 0)
                    weights[i] = 1;
                total += weights[i];
            }
            for (int i = 0; i < nc; i++)
                weights[i] = weights[i] * 100.0 / total;
            puts("Course configuration saved.");
        } else if (c == 2) {
            if (ns == MAX_STUDENTS || !nc) {
                puts("Configure courses first or student capacity reached.");
                continue;
            }
            printf("Student ID: ");
            fgets(b, sizeof b, stdin);
            int id = (int)strtol(b, NULL, 10), dup = 0;
            for (int i = 0; i < ns; i++)
                if (s[i].id == id)
                    dup = 1;
            if (id <= 0 || dup)
                continue;
            s[ns].id = id;
            printf("Student name: ");
            fgets(s[ns].name, sizeof s[ns].name, stdin);
            s[ns].name[strcspn(s[ns].name, "\n")] = 0;
            for (int j = 0; j < nc; j++)
                s[ns].scores[j] = -1;
            ns++;
        } else if (c == 3) {
            printf("Student ID: ");
            fgets(b, sizeof b, stdin);
            int id = (int)strtol(b, NULL, 10), i;
            for (i = 0; i < ns && s[i].id != id; i++)
                ;
            if (i == ns)
                continue;
            for (int j = 0; j < nc; j++) {
                printf("%s score (0-100): ", courses[j]);
                fgets(b, sizeof b, stdin);
                double x = strtod(b, NULL);
                if (x >= 0 && x <= 100)
                    s[i].scores[j] = x;
            }
        } else if (c == 4) {
            for (int i = 0; i < ns; i++) {
                double sum = 0, w = 0;
                for (int j = 0; j < nc; j++)
                    if (s[i].scores[j] >= 0) {
                        sum += s[i].scores[j] * weights[j];
                        w += weights[j];
                    }
                printf("%d %-25s %6.2f%%\n", s[i].id, s[i].name, w ? sum / w : 0);
            }
        } else if (c == 5) {
            printf("Student ID: ");
            fgets(b, sizeof b, stdin);
            int id = (int)strtol(b, NULL, 10), i;
            for (i = 0; i < ns && s[i].id != id; i++)
                ;
            if (i == ns)
                continue;
            double sum = 0, w = 0;
            printf("TRANSCRIPT: %s (#%d)\n", s[i].name, s[i].id);
            for (int j = 0; j < nc; j++) {
                printf("%-24s ", courses[j]);
                if (s[i].scores[j] < 0)
                    puts("Not graded");
                else {
                    printf("%6.2f (weight %.1f%%)\n", s[i].scores[j], weights[j]);
                    sum += s[i].scores[j] * weights[j];
                    w += weights[j];
                }
            }
            printf("Current weighted average: %.2f%%\n", w ? sum / w : 0);
        } else
            puts("Unknown option.");
    }
    return 0;
}