/* student record exercise; honest_juniper variant. */
#include <stdio.h>

int main(void) {
    struct Student {
        char name[40];
        double m1, m2, m3;
    };
    struct Student s;
    if (scanf("%39s%lf%lf%lf", s.name, &s.m1, &s.m2, &s.m3) != 4)
        return 1;
    printf("%s average=%.2f\n", s.name, (s.m1 + s.m2 + s.m3) / 3.0);
    return 0;
}
