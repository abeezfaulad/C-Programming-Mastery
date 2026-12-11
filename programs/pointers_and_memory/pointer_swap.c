/* Swap values through pointers. C17 example. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    int a = 11, b = 29, *p = &a, *q = &b, t = *p;
    *p = *q;
    *q = t;
    printf("a=%d b=%d\n", a, b);
    return 0;
}
