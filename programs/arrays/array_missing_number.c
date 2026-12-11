/* Find missing value in 1..n. Standalone C17 array exercise. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    int a[] = {1, 2, 4, 5, 6}, n = 6, sum = n * (n + 1) / 2, s = 0;
    for (int i = 0; i < 5; ++i)
        s += a[i];
    printf("Missing=%d\n", sum - s);
    return 0;
}
