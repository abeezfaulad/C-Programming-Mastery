/* Recursive sum of first n integers. Recursion practice in C17. */
#include <stddef.h>
#include <stdio.h>
unsigned sum(unsigned n) {
    return n ? n + sum(n - 1) : 0;
}
int main(void) {
    printf("Sum 1..100=%u\n", sum(100));
    return 0;
}
