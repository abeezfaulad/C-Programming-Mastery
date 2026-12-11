/* Count positive, negative, and zero values. Standalone C17 array exercise. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    int a[] = {-2, 0, 5, -7, 9, 0, 3}, p = 0, n = 0, z = 0;
    for (int i = 0; i < 7; ++i)
        if (a[i] > 0)
            ++p;
        else if (a[i] < 0)
            ++n;
        else
            ++z;
    printf("positive=%d negative=%d zero=%d\n", p, n, z);
    return 0;
}
