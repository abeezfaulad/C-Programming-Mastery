/* Swap first and last matrix rows. Matrix exercise in C17. */
#include <stdio.h>
int main(void) {
    int a[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    for (int j = 0; j < 3; ++j) {
        int t = a[0][j];
        a[0][j] = a[2][j];
        a[2][j] = t;
    }
    for (int i = 0; i < 3; ++i) {
        for (int j = 0; j < 3; ++j)
            printf("%d ", a[i][j]);
        putchar('\n');
    }
    return 0;
}
