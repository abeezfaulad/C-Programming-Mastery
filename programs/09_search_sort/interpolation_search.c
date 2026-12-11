/* Interpolation search. Algorithm demonstration in C17. */
#include <stdio.h>
int main(void) {
    int a[] = {10, 20, 30, 40, 50, 60, 70, 80, 90}, key = 70, lo = 0, hi = 8, pos = -1;
    while (lo <= hi && key >= a[lo] && key <= a[hi]) {
        if (a[lo] == a[hi])
            break;
        int p = lo + (int)((double)(key - a[lo]) * (hi - lo) / (a[hi] - a[lo]));
        if (a[p] == key) {
            pos = p;
            break;
        }
        if (a[p] < key)
            lo = p + 1;
        else
            hi = p - 1;
    }
    printf("Index=%d\n", pos);
    return 0;
}
