/* Leibniz approximation of pi. Standalone C17 exercise. */
#include <stdio.h>
int main(void) {
    double s = 0;
    for (int k = 0; k < 100000; ++k)
        s += (k % 2 ? -1.0 : 1.0) / (2.0 * k + 1.0);
    printf("Pi ~= %.8f\n", 4 * s);
    return 0;
}
