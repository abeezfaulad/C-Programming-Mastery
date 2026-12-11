/* Decimal to binary conversion. Standalone C17 example. */
#include <stdio.h>
int main(void) {
    unsigned n = 173, bits[32], k = 0;
    do {
        bits[k++] = n % 2;
        n /= 2;
    } while (n);
    while (k)
        printf("%u", bits[--k]);
    putchar('\n');
    return 0;
}
