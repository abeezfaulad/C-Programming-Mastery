/* Maximum in each matrix row. C17 example. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    int a[3][3] = {{1, 9, 3}, {4, 5, 6}, {7, 2, 8}};
    for (int i = 0; i < 3; ++i) {
        int m = a[i][0];
        for (int j = 1; j < 3; ++j)
            if (a[i][j] > m)
                m = a[i][j];
        printf("Row %d max=%d\n", i, m);
    }
    return 0;
}
