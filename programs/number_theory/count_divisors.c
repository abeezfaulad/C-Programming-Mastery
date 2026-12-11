/* Count positive divisors. Standalone C17 example. */
#include <stdio.h>
int main(void) {
    unsigned n = 36, c = 0;
    for (unsigned d = 1; d <= n / d; ++d)
        if (n % d == 0)
            c += (d == n / d) ? 1 : 2;
    printf("Divisors = %u\n", c);
    return 0;
}
