/* Binary search. Standalone C17 array exercise. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    int a[] = {2, 5, 8, 12, 16, 23, 38}, key = 23, l = 0, h = 6, found = -1;
    while (l <= h) {
        int m = l + (h - l) / 2;
        if (a[m] == key) {
            found = m;
            break;
        }
        if (a[m] < key)
            l = m + 1;
        else
            h = m - 1;
    }
    printf("Index=%d\n", found);
    return 0;
}
