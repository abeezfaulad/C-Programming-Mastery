/* Shell sort. Algorithm demonstration in C17. */
#include <stdio.h>
int main(void) {
    int a[] = {23, 12, 1, 8, 34, 54, 2, 3}, n = 8;
    for (int gap = n / 2; gap > 0; gap /= 2)
        for (int i = gap; i < n; ++i) {
            int v = a[i], j;
            for (j = i; j >= gap && a[j - gap] > v; j -= gap)
                a[j] = a[j - gap];
            a[j] = v;
        }
    for (int i = 0; i < n; ++i)
        printf("%d ", a[i]);
    putchar('\n');
    return 0;
}
