/* Histogram of scores. Standalone C17 array exercise. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    int a[] = {1, 4, 2, 4, 3, 1, 5, 4, 2, 3}, f[6] = {0};
    for (int i = 0; i < 10; ++i)
        if (a[i] >= 1 && a[i] <= 5)
            ++f[a[i]];
    for (int i = 1; i <= 5; ++i)
        printf("%d: %d\n", i, f[i]);
    return 0;
}
