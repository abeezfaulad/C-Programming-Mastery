/* Reverse an array in place. Array processing example. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    int a[] = {1, 2, 3, 4, 5, 6};
    for (size_t i = 0; i < 3; ++i) {
        int t = a[i];
        a[i] = a[5 - i];
        a[5 - i] = t;
    }
    for (size_t i = 0; i < 6; ++i)
        printf("%d ", a[i]);
    putchar('\n');
    return 0;
}
