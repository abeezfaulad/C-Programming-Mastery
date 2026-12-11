/* Count zero matrix entries. C17 example. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    int a[3][3] = {{0, 2, 0}, {4, 0, 6}, {0, 8, 9}}, n = 0;
    for (int i = 0; i < 3; ++i)
        for (int j = 0; j < 3; ++j)
            if (a[i][j] == 0)
                ++n;
    printf("Zeros=%d\n", n);
    return 0;
}
