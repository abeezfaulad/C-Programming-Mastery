/* Search rotated sorted array. Algorithm demonstration in C17. */
#include <stdio.h>
int main(void) {
    int a[] = {15, 18, 2, 3, 6, 12}, key = 3, l = 0, h = 5, ans = -1;
    while (l <= h) {
        int m = l + (h - l) / 2;
        if (a[m] == key) {
            ans = m;
            break;
        }
        if (a[l] <= a[m]) {
            if (key >= a[l] && key < a[m])
                h = m - 1;
            else
                l = m + 1;
        } else {
            if (key > a[m] && key <= a[h])
                l = m + 1;
            else
                h = m - 1;
        }
    }
    printf("Index=%d\n", ans);
    return 0;
}
