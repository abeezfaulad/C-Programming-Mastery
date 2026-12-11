/* Binary insertion sort. C17 example. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    int a[] = {9, 5, 1, 4, 3}, n = 5;
    for (int i = 1; i < n; ++i) {
        int key = a[i], l = 0, h = i;
        while (l < h) {
            int m = l + (h - l) / 2;
            if (a[m] <= key)
                l = m + 1;
            else
                h = m;
        }
        for (int j = i; j > l; --j)
            a[j] = a[j - 1];
        a[l] = key;
    }
    for (int i = 0; i < n; ++i)
        printf("%d ", a[i]);
    putchar('\n');
    return 0;
}
