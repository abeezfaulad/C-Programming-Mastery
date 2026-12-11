/* Euclidean greatest common divisor. Standalone C17 example. */
#include <stdio.h>
int main(void) {
    unsigned a = 252, b = 105;
    while (b) {
        unsigned r = a % b;
        a = b;
        b = r;
    }
    printf("GCD = %u\n", a);
    return 0;
}
