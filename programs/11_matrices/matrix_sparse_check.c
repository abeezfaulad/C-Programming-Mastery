/* Sparse matrix check. C17 example. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    int a[3][3] = {{0, 0, 3}, {0, 0, 0}, {4, 0, 0}}, z = 0;
    for (int i = 0; i < 3; ++i)
        for (int j = 0; j < 3; ++j)
            if (a[i][j] == 0)
                ++z;
    printf("Zero entries=%d sparse=%s\n", z, z > 4 ? "yes" : "no");
    return 0;
}
