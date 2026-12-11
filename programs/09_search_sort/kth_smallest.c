/* Find kth smallest by sorting. Algorithm demonstration in C17. */
#include <stdio.h>
int main(void) {
    int a[] = {7, 10, 4, 3, 20, 15}, n = 6, k = 3;
    for (int i = 0; i < n; ++i)
        for (int j = i + 1; j < n; ++j)
            if (a[j] < a[i]) {
                int t = a[i];
                a[i] = a[j];
                a[j] = t;
            }
    printf("kth smallest=%d\n", a[k - 1]);
    return 0;
}
