/* Flatten matrix into an array. C17 example. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    int a[2][3] = {{1, 2, 3}, {4, 5, 6}}, v[6], k = 0;
    for (int i = 0; i < 2; ++i)
        for (int j = 0; j < 3; ++j)
            v[k++] = a[i][j];
    for (int i = 0; i < 6; ++i)
        printf("%d ", v[i]);
    putchar('\n');
    return 0;
}
