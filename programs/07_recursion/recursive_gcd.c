/* Recursive Euclidean GCD. Recursion practice in C17. */
#include <stddef.h>
#include <stdio.h>
unsigned gcd(unsigned a, unsigned b) {
    return b ? gcd(b, a % b) : a;
}
int main(void) {
    printf("GCD=%u\n", gcd(252, 105));
    return 0;
}
