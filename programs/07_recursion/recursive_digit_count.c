/* Recursive digit count. Recursion practice in C17. */
#include <stddef.h>
#include <stdio.h>
unsigned digits(unsigned n) {
    return n < 10 ? 1 : 1 + digits(n / 10);
}
int main(void) {
    printf("Digits=%u\n", digits(1000001));
    return 0;
}
