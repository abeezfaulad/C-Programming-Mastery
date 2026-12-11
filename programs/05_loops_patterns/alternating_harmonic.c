/* Alternating harmonic sum. Loop practice in C17. */
#include <stdio.h>
int main(void) {
    double s = 0;
    for (int i = 1; i <= 30; ++i)
        s += (i % 2 ? 1.0 : -1.0) / i;
    printf("Sum = %.8f\n", s);
    putchar('\n');
    return 0;
}
