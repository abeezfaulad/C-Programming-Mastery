/* Comb sort. Algorithm demonstration in C17. */
#include <stdio.h>
int main(void) {
    int a[] = {8, 4, 1, 56, 3, -4, 23, 6, 28, 0}, n = 10, g = n, sw = 1;
    while (g > 1 || sw) {
        g = g * 10 / 13;
        if (g < 1)
            g = 1;
        sw = 0;
        for (int i = 0; i + g < n; ++i)
            if (a[i] > a[i + g]) {
                int t = a[i];
                a[i] = a[i + g];
                a[i + g] = t;
                sw = 1;
            }
    }
    for (int i = 0; i < n; ++i)
        printf("%d ", a[i]);
    putchar('\n');
    return 0;
}
