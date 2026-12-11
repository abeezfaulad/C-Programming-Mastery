/* Selection sort. Algorithm demonstration in C17. */
#include <stdio.h>
int main(void) {
    int a[] = {64, 25, 12, 22, 11}, n = 5;
    for (int i = 0; i < n - 1; ++i) {
        int m = i;
        for (int j = i + 1; j < n; ++j)
            if (a[j] < a[m])
                m = j;
        int t = a[i];
        a[i] = a[m];
        a[m] = t;
    }
    for (int i = 0; i < n; ++i)
        printf("%d ", a[i]);
    putchar('\n');
    return 0;
}
