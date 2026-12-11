/* Counting sort for small nonnegative values. Algorithm demonstration in C17. */
#include <stdio.h>
int main(void) {
    int a[] = {4, 2, 2, 8, 3, 3, 1}, f[9] = {0};
    for (int i = 0; i < 7; ++i)
        ++f[a[i]];
    for (int v = 0; v < 9; ++v)
        while (f[v]--)
            printf("%d ", v);
    putchar('\n');
    return 0;
}
