/* Sum boundary elements. C17 example. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    int a[4][4] = {{1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}, {13, 14, 15, 16}}, s = 0;
    for (int i = 0; i < 4; ++i)
        for (int j = 0; j < 4; ++j)
            if (i == 0 || j == 0 || i == 3 || j == 3)
                s += a[i][j];
    printf("Boundary sum=%d\n", s);
    return 0;
}
