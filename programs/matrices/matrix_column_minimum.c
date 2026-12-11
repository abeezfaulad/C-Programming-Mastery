/* Minimum in each matrix column. C17 example. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    int a[3][3] = {{1, 9, 3}, {4, 5, 6}, {7, 2, 8}};
    for (int j = 0; j < 3; ++j) {
        int m = a[0][j];
        for (int i = 1; i < 3; ++i)
            if (a[i][j] < m)
                m = a[i][j];
        printf("Column %d min=%d\n", j, m);
    }
    return 0;
}
