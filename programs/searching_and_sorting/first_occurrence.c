/* First occurrence in sorted array. Algorithm demonstration in C17. */
#include <stdio.h>
int main(void) {
    int a[] = {1, 2, 2, 2, 3, 4}, l = 0, h = 5, ans = -1, key = 2;
    while (l <= h) {
        int m = l + (h - l) / 2;
        if (a[m] >= key) {
            if (a[m] == key)
                ans = m;
            h = m - 1;
        } else
            l = m + 1;
    }
    printf("First=%d\n", ans);
    return 0;
}
