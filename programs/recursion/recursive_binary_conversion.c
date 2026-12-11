/* Recursive decimal to binary. Recursion practice in C17. */
#include <stddef.h>
#include <stdio.h>
void binary(unsigned n) {
    if (n > 1)
        binary(n / 2);
    putchar((int)('0' + n % 2));
}
int main(void) {
    binary(173);
    putchar('\n');
    return 0;
}
