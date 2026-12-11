/* Array minimum. Array processing example. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    int a[] = {12, -4, 19, 7, 0}, m = a[0];
    for (size_t i = 1; i < 5; ++i)
        if (a[i] < m)
            m = a[i];
    printf("Minimum=%d\n", m);
    return 0;
}
