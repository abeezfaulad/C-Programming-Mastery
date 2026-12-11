/* Power of two predicate. Reusable function example. */
#include <stddef.h>
#include <stdio.h>
int is_power_two(unsigned n) {
    return n != 0 && (n & (n - 1)) == 0;
}
int main(void) {
    for (unsigned n = 1; n <= 64; ++n)
        if (is_power_two(n))
            printf("%u ", n);
    putchar('\n');
    return 0;
}
