/* Bubble sort. Algorithm demonstration in C17. */
#include <stdio.h>
int main(void) {
    int a[] = {9, 4, 7, 1, 3}, n = 5;
    for (int i = 0; i < n - 1; ++i)
        for (int j = 0; j < n - i - 1; ++j)
            if (a[j] > a[j + 1]) {
                int t = a[j];
                a[j] = a[j + 1];
                a[j + 1] = t;
            }
    for (int i = 0; i < n; ++i)
        printf("%d ", a[i]);
    putchar('\n');
    return 0;
}
