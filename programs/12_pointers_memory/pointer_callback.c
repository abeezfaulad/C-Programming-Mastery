/* Function pointer callback. Pointer and memory management example. */
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int add(int a, int b) {
    return a + b;
}
int mul(int a, int b) {
    return a * b;
}
int main(void) {
    int (*op)(int, int) = add;
    printf("add=%d\n", op(4, 5));
    op = mul;
    printf("mul=%d\n", op(4, 5));
    return 0;
}
