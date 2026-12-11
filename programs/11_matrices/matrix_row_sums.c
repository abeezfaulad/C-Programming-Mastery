/* Calculate row sums. Matrix exercise in C17. */
#include <stdio.h>
int main(void) {
    int a[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    for (int i = 0; i < 3; ++i) {
        int s = 0;
        for (int j = 0; j < 3; ++j)
            s += a[i][j];
        printf("Row %d=%d\n", i, s);
    }
    return 0;
}
