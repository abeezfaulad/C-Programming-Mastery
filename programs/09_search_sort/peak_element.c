/* Find a peak element. C17 example. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    int a[] = {1, 3, 20, 4, 1, 0}, l = 0, h = 5;
    while (l < h) {
        int m = l + (h - l) / 2;
        if (a[m] < a[m + 1])
            l = m + 1;
        else
            h = m;
    }
    printf("Peak=%d at index %d\n", a[l], l);
    return 0;
}
