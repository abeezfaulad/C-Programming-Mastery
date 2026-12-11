/* Adjacent pair differences. Standalone C17 array exercise. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    int a[] = {3, 8, 2, 10, 7};
    for (int i = 1; i < 5; ++i)
        printf("%d ", a[i] - a[i - 1]);
    putchar('\n');
    return 0;
}
