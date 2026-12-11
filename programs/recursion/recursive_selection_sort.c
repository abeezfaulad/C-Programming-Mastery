/* Recursive selection sort. Recursive algorithm example. */
#include <stddef.h>
#include <stdio.h>
void sort(int a[], int n, int i) {
    if (i >= n)
        return;
    int m = i;
    for (int j = i + 1; j < n; ++j)
        if (a[j] < a[m])
            m = j;
    int t = a[i];
    a[i] = a[m];
    a[m] = t;
    sort(a, n, i + 1);
}
int main(void) {
    int a[] = {9, 4, 7, 1, 3};
    sort(a, 5, 0);
    for (int i = 0; i < 5; ++i)
        printf("%d ", a[i]);
    putchar('\n');
    return 0;
}
