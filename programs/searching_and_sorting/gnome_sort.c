/* Gnome sort. Algorithm demonstration in C17. */
#include <stdio.h>
int main(void) {
    int a[] = {34, 2, 10, -9, 7}, n = 5, i = 0;
    while (i < n) {
        if (i == 0 || a[i] >= a[i - 1])
            ++i;
        else {
            int t = a[i];
            a[i] = a[i - 1];
            a[i - 1] = t;
            --i;
        }
    }
    for (int j = 0; j < n; ++j)
        printf("%d ", a[j]);
    putchar('\n');
    return 0;
}
