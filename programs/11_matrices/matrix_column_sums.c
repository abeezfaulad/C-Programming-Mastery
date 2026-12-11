/* Calculate column sums. Matrix exercise in C17. */
#include <stdio.h>
int main(void) {
    int a[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    for (int j = 0; j < 3; ++j) {
        int s = 0;
        for (int i = 0; i < 3; ++i)
            s += a[i][j];
        printf("Column %d=%d\n", j, s);
    }
    return 0;
}
