/* Cumulative product. Standalone C17 array exercise. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    int a[] = {1, 2, 3, 4, 5}, p = 1;
    for (int i = 0; i < 5; ++i) {
        p *= a[i];
        printf("%d ", p);
    }
    putchar('\n');
    return 0;
}
