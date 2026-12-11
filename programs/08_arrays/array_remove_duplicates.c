/* Remove duplicates from sorted array. Array processing example. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    int a[] = {1, 1, 2, 2, 2, 3, 4, 4, 5};
    int k = 0;
    for (int i = 0; i < 9; ++i)
        if (k == 0 || a[i] != a[k - 1])
            a[k++] = a[i];
    for (int i = 0; i < k; ++i)
        printf("%d ", a[i]);
    printf("\nUnique=%d\n", k);
    return 0;
}
