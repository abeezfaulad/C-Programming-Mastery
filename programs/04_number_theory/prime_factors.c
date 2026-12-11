/* Prime factorization. Standalone C17 example. */
#include <stdio.h>
int main(void) {
    unsigned n = 360;
    printf("Factors: ");
    for (unsigned d = 2; d <= n / d; ++d)
        while (n % d == 0) {
            printf("%u ", d);
            n /= d;
        }
    if (n > 1)
        printf("%u", n);
    putchar('\n');
    return 0;
}
