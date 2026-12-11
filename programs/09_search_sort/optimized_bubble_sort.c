/* Optimized bubble sort. Algorithm demonstration in C17. */
#include <stdio.h>
int main(void) {
    int a[] = {5, 1, 4, 2, 8}, n = 5;
    for (int i = 0; i < n - 1; ++i) {
        int changed = 0;
        for (int j = 0; j < n - i - 1; ++j)
            if (a[j] > a[j + 1]) {
                int t = a[j];
                a[j] = a[j + 1];
                a[j + 1] = t;
                changed = 1;
            }
        if (!changed)
            break;
    }
    for (int i = 0; i < n; ++i)
        printf("%d ", a[i]);
    putchar('\n');
    return 0;
}
