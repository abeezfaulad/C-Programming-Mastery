/* Stable partition negatives before nonnegatives. C17 example. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    int a[] = {3, -1, 0, -7, 5, -2}, b[6], k = 0;
    for (int i = 0; i < 6; ++i)
        if (a[i] < 0)
            b[k++] = a[i];
    for (int i = 0; i < 6; ++i)
        if (a[i] >= 0)
            b[k++] = a[i];
    for (int i = 0; i < 6; ++i)
        printf("%d ", b[i]);
    putchar('\n');
    return 0;
}
