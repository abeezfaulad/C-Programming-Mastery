/* Find closest value in an array. C17 example. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    int a[] = {2, 5, 8, 12, 16, 23}, key = 14, best = 0;
    for (int i = 1; i < 6; ++i) {
        int d = a[i] - key;
        if (d < 0)
            d = -d;
        int b = a[best] - key;
        if (b < 0)
            b = -b;
        if (d < b)
            best = i;
    }
    printf("Closest=%d\n", a[best]);
    return 0;
}
