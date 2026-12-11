/* Shift array left and fill with zero. Standalone C17 array exercise. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    int a[] = {5, 10, 15, 20, 25};
    for (int i = 1; i < 5; ++i)
        a[i - 1] = a[i];
    a[4] = 0;
    for (int i = 0; i < 5; ++i)
        printf("%d ", a[i]);
    putchar('\n');
    return 0;
}
