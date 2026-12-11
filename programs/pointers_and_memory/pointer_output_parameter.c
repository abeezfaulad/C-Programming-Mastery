/* Function output parameter. Pointer and memory management example. */
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
void divide(int a, int b, int *q, int *r) {
    if (b) {
        *q = a / b;
        *r = a % b;
    }
}
int main(void) {
    int q = 0, r = 0;
    divide(29, 6, &q, &r);
    printf("q=%d r=%d\n", q, r);
    return 0;
}
