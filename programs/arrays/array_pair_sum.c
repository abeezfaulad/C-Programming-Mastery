/* Find pairs with a target sum. Standalone C17 array exercise. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    int a[] = {2, 7, 11, 15, 3, 6}, target = 9;
    for (int i = 0; i < 6; ++i)
        for (int j = i + 1; j < 6; ++j)
            if (a[i] + a[j] == target)
                printf("%d + %d = %d\n", a[i], a[j], target);
    return 0;
}
