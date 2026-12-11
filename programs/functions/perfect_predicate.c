/* Perfect number predicate. Reusable function example. */
#include <stddef.h>
#include <stdio.h>
int perfect(unsigned n) {
    if (n < 2)
        return 0;
    unsigned s = 1;
    for (unsigned d = 2; d <= n / d; ++d)
        if (n % d == 0) {
            s += d;
            if (d != n / d)
                s += n / d;
        }
    return s == n;
}
int main(void) {
    for (unsigned n = 2; n <= 1000; ++n)
        if (perfect(n))
            printf("%u ", n);
    putchar('\n');
    return 0;
}
