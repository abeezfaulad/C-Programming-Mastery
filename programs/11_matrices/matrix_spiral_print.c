/* Spiral matrix traversal. C17 example. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    int a[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}}, t = 0, b = 2, l = 0, r = 2;
    while (t <= b && l <= r) {
        for (int j = l; j <= r; ++j)
            printf("%d ", a[t][j]);
        ++t;
        for (int i = t; i <= b; ++i)
            printf("%d ", a[i][r]);
        --r;
        if (t <= b) {
            for (int j = r; j >= l; --j)
                printf("%d ", a[b][j]);
            --b;
        }
        if (l <= r) {
            for (int i = b; i >= t; --i)
                printf("%d ", a[i][l]);
            ++l;
        }
    }
    putchar('\n');
    return 0;
}
