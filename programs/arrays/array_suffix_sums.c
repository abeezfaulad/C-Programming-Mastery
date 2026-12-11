/* Suffix sums. Standalone C17 array exercise. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    int a[] = {2, 4, 6, 8, 10}, s = 0;
    for (int i = 4; i >= 0; --i) {
        s += a[i];
        printf("%d ", s);
    }
    putchar('\n');
    return 0;
}
