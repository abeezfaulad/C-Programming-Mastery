/* Recursive sum of first n odd integers. Recursive algorithm example. */
#include <stddef.h>
#include <stdio.h>
unsigned sum_odd(unsigned n) {
    return n ? 2 * n - 1 + sum_odd(n - 1) : 0;
}
int main(void) {
    printf("Sum=%u\n", sum_odd(50));
    return 0;
}
