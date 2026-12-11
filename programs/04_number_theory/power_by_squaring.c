/* Exponentiation by squaring. Standalone C17 example. */
#include <stdio.h>
int main(void) {
    unsigned long long b = 3, r = 1;
    unsigned e = 10;
    while (e) {
        if (e & 1U)
            r *= b;
        b *= b;
        e >>= 1;
    }
    printf("3^10 = %llu\n", r);
    return 0;
}
