/* Rotate array right by one. Standalone C17 array exercise. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    int a[] = {1, 2, 3, 4, 5}, last = a[4];
    for (int i = 4; i > 0; --i)
        a[i] = a[i - 1];
    a[0] = last;
    for (int i = 0; i < 5; ++i)
        printf("%d ", a[i]);
    putchar('\n');
    return 0;
}
