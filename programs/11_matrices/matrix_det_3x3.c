/* Three by three determinant. Matrix exercise in C17. */
#include <stdio.h>
int main(void) {
    int a = 1, b = 2, c = 3, d = 0, e = 1, f = 4, g = 5, h = 6, i = 0;
    printf("Determinant=%d\n", a * (e * i - f * h) - b * (d * i - f * g) + c * (d * h - e * g));
    return 0;
}
