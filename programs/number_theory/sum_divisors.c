/* Sum of positive divisors. Standalone C17 example. */
#include <stdio.h>
int main(void) {
    unsigned n = 28, s = 0;
    for (unsigned d = 1; d <= n / d; ++d)
        if (n % d == 0) {
            s += d;
            if (d != n / d)
                s += n / d;
        }
    printf("Sum = %u\n", s);
    return 0;
}
