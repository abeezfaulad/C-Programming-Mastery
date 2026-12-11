/* Binary search. Algorithm demonstration in C17. */
#include <stdio.h>
int main(void) {
    int a[] = {1, 3, 5, 7, 9, 11, 13}, key = 11, l = 0, h = 6, found = -1;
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
