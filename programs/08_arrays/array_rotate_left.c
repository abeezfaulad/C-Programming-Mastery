/* Rotate array left by one. Array processing example. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    int a[] = {1, 2, 3, 4, 5}, first = a[0];
    for (int i = 1; i < 5; ++i)
        a[i - 1] = a[i];
    a[4] = first;
    for (int i = 0; i < 5; ++i)
        printf("%d ", a[i]);
    putchar('\n');
    return 0;
}
