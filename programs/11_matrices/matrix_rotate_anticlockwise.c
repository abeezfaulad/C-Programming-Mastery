/* Rotate matrix anticlockwise. C17 example. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    int a[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    for (int j = 2; j >= 0; --j) {
        for (int i = 0; i < 3; ++i)
            printf("%d ", a[i][j]);
        putchar('\n');
    }
    return 0;
}
