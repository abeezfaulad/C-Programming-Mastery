/* Recursive array reversal. Recursive algorithm example. */
#include <stddef.h>
#include <stdio.h>
void reverse(int a[], int l, int r) {
    if (l >= r)
        return;
    int t = a[l];
    a[l] = a[r];
    a[r] = t;
    reverse(a, l + 1, r - 1);
}
int main(void) {
    int a[] = {1, 2, 3, 4, 5};
    reverse(a, 0, 4);
    for (int i = 0; i < 5; ++i)
        printf("%d ", a[i]);
    putchar('\n');
    return 0;
}
