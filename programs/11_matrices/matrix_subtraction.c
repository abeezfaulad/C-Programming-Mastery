/* Subtract two matrices. Matrix exercise in C17. */
#include <stdio.h>
int main(void) {
    int a[2][2] = {{9, 8}, {7, 6}}, b[2][2] = {{1, 2}, {3, 4}};
    for (int i = 0; i < 2; ++i) {
        for (int j = 0; j < 2; ++j)
            printf("%d ", a[i][j] - b[i][j]);
        putchar('\n');
    }
    return 0;
}
