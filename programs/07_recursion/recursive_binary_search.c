/* Recursive binary search. Recursion practice in C17. */
#include <stddef.h>
#include <stdio.h>
int search(const int a[], int l, int h, int key) {
    if (l > h)
        return -1;
    int m = l + (h - l) / 2;
    if (a[m] == key)
        return m;
    return a[m] < key ? search(a, m + 1, h, key) : search(a, l, m - 1, key);
}
int main(void) {
    int a[] = {2, 5, 8, 12, 16, 23, 38};
    printf("Index=%d\n", search(a, 0, 6, 16));
    return 0;
}
