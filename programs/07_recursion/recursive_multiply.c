/* Multiplication by repeated addition. Recursion practice in C17. */
#include <stddef.h>
#include <stdio.h>
int multiply(int a, unsigned b) {
    return b ? a + multiply(a, b - 1) : 0;
}
int main(void) {
    printf("7*9=%d\n", multiply(7, 9));
    return 0;
}
