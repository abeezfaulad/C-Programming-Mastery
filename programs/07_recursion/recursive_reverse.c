/* Recursive number reversal. Recursion practice in C17. */
#include <stddef.h>
#include <stdio.h>
unsigned reverse(unsigned n, unsigned r) {
    return n ? reverse(n / 10, r * 10 + n % 10) : r;
}
int main(void) {
    printf("Reverse=%u\n", reverse(12345, 0));
    return 0;
}
