/* Grade classification function. Reusable function example. */
#include <stddef.h>
#include <stdio.h>
char grade(int m) {
    if (m >= 90)
        return 'A';
    if (m >= 80)
        return 'B';
    if (m >= 70)
        return 'C';
    if (m >= 60)
        return 'D';
    return 'F';
}
int main(void) {
    int a[] = {96, 84, 73, 61, 42};
    for (int i = 0; i < 5; ++i)
        printf("%d -> %c\n", a[i], grade(a[i]));
    return 0;
}
