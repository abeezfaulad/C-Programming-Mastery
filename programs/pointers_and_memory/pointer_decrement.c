/* Pointer decrement across an array. C17 example. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    int a[] = {10, 20, 30, 40};
    int *p = &a[3];
    for (int i = 0; i < 4; ++i)
        printf("%d ", *p--);
    putchar('\n');
    return 0;
}
