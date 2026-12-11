/* Cocktail shaker sort. Algorithm demonstration in C17. */
#include <stdio.h>
int main(void) {
    int a[] = {5, 1, 4, 2, 8, 0, 2}, n = 7, start = 0, end = 6, sw = 1;
    while (sw) {
        sw = 0;
        for (int i = start; i < end; ++i)
            if (a[i] > a[i + 1]) {
                int t = a[i];
                a[i] = a[i + 1];
                a[i + 1] = t;
                sw = 1;
            }
        if (!sw)
            break;
        --end;
        for (int i = end; i > start; --i)
            if (a[i] < a[i - 1]) {
                int t = a[i];
                a[i] = a[i - 1];
                a[i - 1] = t;
                sw = 1;
            }
        ++start;
    }
    for (int i = 0; i < n; ++i)
        printf("%d ", a[i]);
    putchar('\n');
    return 0;
}
