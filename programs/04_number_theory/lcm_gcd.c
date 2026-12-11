/* Least common multiple using GCD. Standalone C17 example. */
#include <stdio.h>
int main(void) {
    unsigned a = 21, b = 6, x = a, y = b;
    while (y) {
        unsigned r = x % y;
        x = y;
        y = r;
    }
    printf("LCM = %u\n", a / x * b);
    return 0;
}
