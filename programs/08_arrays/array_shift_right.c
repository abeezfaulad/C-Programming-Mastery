/* Shift array right and fill with zero. Standalone C17 array exercise. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    int a[] = {5, 10, 15, 20, 25};
    for (int i = 4; i > 0; --i)
        a[i] = a[i - 1];
    a[0] = 0;
    for (int i = 0; i < 5; ++i)
        printf("%d ", a[i]);
    putchar('\n');
    return 0;
}
