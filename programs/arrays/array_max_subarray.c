/* Maximum subarray sum. Standalone C17 array exercise. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    int a[] = {-2, 1, -3, 4, -1, 2, 1, -5, 4}, best = a[0], cur = a[0];
    for (int i = 1; i < 9; ++i) {
        cur = a[i] > cur + a[i] ? a[i] : cur + a[i];
        if (cur > best)
            best = cur;
    }
    printf("Maximum subarray sum=%d\n", best);
    return 0;
}
