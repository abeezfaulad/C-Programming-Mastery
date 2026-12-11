/* Upper-bound binary search. Algorithm demonstration in C17. */
#include <stdio.h>
int main(void) {
    int a[] = {1, 2, 2, 2, 4, 7}, l = 0, h = 6, key = 2;
    while (l < h) {
        int m = l + (h - l) / 2;
        if (a[m] <= key)
            l = m + 1;
        else
            h = m;
    }
    printf("Upper bound=%d\n", l);
    return 0;
}
