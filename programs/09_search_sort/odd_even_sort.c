/* Odd-even sort. Algorithm demonstration in C17. */
#include <stdio.h>
int main(void) {
    int a[] = {5, 3, 2, 8, 1, 4}, n = 6, sorted = 0;
    while (!sorted) {
        sorted = 1;
        for (int p = 0; p < 2; ++p)
            for (int i = p; i + 1 < n; i += 2)
                if (a[i] > a[i + 1]) {
                    int t = a[i];
                    a[i] = a[i + 1];
                    a[i + 1] = t;
                    sorted = 0;
                }
    }
    for (int i = 0; i < n; ++i)
        printf("%d ", a[i]);
    putchar('\n');
    return 0;
}
