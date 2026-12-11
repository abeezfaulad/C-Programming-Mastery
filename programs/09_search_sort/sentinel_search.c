/* Sentinel linear search. Algorithm demonstration in C17. */
#include <stdio.h>
int main(void) {
    int a[] = {4, 8, 15, 16, 23, 42, 0}, n = 6, key = 23;
    a[n] = key;
    int i = 0;
    while (a[i] != key)
        ++i;
    printf("Index=%d\n", i < n ? i : -1);
    return 0;
}
