/* Product of decimal digits. Standalone C17 example. */
#include <stdio.h>
int main(void) {
    unsigned n = 2345, p = 1;
    do {
        p *= n % 10;
        n /= 10;
    } while (n);
    printf("Digit product = %u\n", p);
    return 0;
}
