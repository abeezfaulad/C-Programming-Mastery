/* Harmonic series partial sums. Loop practice in C17. */
#include <stdio.h>
int main(void) {
    double s = 0;
    for (int i = 1; i <= 20; ++i) {
        s += 1.0 / i;
        printf("%d: %.6f\n", i, s);
    }
    putchar('\n');
    return 0;
}
