/* Pointer difference within an array. C17 example. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    int a[] = {2, 4, 6, 8, 10};
    int *p = &a[1], *q = &a[4];
    printf("Distance=%td elements\n", q - p);
    return 0;
}
