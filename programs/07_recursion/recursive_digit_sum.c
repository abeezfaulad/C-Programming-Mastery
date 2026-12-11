/* Recursive digit sum. Recursion practice in C17. */
#include <stddef.h>
#include <stdio.h>
unsigned sum_digits(unsigned n) {
    return n ? n % 10 + sum_digits(n / 10) : 0;
}
int main(void) {
    printf("Digit sum=%u\n", sum_digits(987654));
    return 0;
}
