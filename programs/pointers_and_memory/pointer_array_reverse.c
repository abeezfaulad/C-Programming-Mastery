/* Reverse array using two pointers. Pointer and memory management example. */
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main(void) {
    int a[] = {1, 2, 3, 4, 5, 6};
    int *l = a, *r = a + 5;
    while (l < r) {
        int t = *l;
        *l = *r;
        *r = t;
        ++l;
        --r;
    }
    for (int i = 0; i < 6; ++i)
        printf("%d ", a[i]);
    putchar('\n');
    return 0;
}
