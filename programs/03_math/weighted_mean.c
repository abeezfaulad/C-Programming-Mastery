/* Weighted mean. Standalone C17 example. */
#include <stdio.h>

int main(void) {
    double x = 72.0, y = 88.0, wx = 2.0, wy = 3.0;
    printf("Weighted mean = %.2f\n", (x * wx + y * wy) / (wx + wy));
}
