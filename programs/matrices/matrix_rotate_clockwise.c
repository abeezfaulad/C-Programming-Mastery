/* Rotate matrix clockwise. C17 example. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    int a[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    for (int j = 0; j < 3; ++j) {
        for (int i = 2; i >= 0; --i)
            printf("%d ", a[i][j]);
        putchar('\n');
    }
    return 0;
}
