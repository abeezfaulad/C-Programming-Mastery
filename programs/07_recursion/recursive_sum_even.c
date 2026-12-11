/* Recursive sum of first n even integers. Recursive algorithm example. */
#include <stddef.h>
#include <stdio.h>
unsigned sum_even(unsigned n) {
    return n ? 2 * n + sum_even(n - 1) : 0;
}
int main(void) {
    printf("Sum=%u\n", sum_even(50));
    return 0;
}
