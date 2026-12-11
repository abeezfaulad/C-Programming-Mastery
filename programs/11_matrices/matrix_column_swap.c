/* Swap first and last matrix columns. C17 example. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    int a[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    for (int i = 0; i < 3; ++i) {
        int t = a[i][0];
        a[i][0] = a[i][2];
        a[i][2] = t;
    }
    for (int i = 0; i < 3; ++i) {
        for (int j = 0; j < 3; ++j)
            printf("%d ", a[i][j]);
        putchar('\n');
    }
    return 0;
}
