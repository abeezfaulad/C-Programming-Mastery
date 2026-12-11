/* Merge two sorted arrays. Array processing example. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    int a[] = {1, 4, 7, 9}, b[] = {2, 3, 8, 10}, c[8];
    int i = 0, j = 0, k = 0;
    while (i < 4 && j < 4)
        c[k++] = a[i] < b[j] ? a[i++] : b[j++];
    while (i < 4)
        c[k++] = a[i++];
    while (j < 4)
        c[k++] = b[j++];
    for (k = 0; k < 8; ++k)
        printf("%d ", c[k]);
    putchar('\n');
    return 0;
}
