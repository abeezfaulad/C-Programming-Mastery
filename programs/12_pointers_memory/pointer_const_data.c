/* Pointer to constant data. C17 example. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    int a[] = {3, 6, 9};
    const int *p = a;
    printf("First=%d third=%d\n", *p, *(p + 2));
    return 0;
}
