/* Intersection of two arrays. Standalone C17 array exercise. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    int a[] = {1, 2, 3, 4, 5}, b[] = {3, 4, 5, 6, 7};
    for (int i = 0; i < 5; ++i)
        for (int j = 0; j < 5; ++j)
            if (a[i] == b[j]) {
                printf("%d ", a[i]);
                break;
            }
    putchar('\n');
    return 0;
}
