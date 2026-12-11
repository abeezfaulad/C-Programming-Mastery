/* Multiply matrix by scalar. Matrix exercise in C17. */
#include <stdio.h>
int main(void) {
    int a[2][3] = {{1, 2, 3}, {4, 5, 6}}, k = 3;
    for (int i = 0; i < 2; ++i) {
        for (int j = 0; j < 3; ++j)
            printf("%d ", k * a[i][j]);
        putchar('\n');
    }
    return 0;
}
