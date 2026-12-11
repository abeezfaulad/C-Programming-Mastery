/* Check ascending order. Standalone C17 array exercise. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    int a[] = {1, 3, 3, 7, 9, 12}, ok = 1;
    for (int i = 1; i < 6; ++i)
        if (a[i] < a[i - 1])
            ok = 0;
    puts(ok ? "Sorted ascending" : "Not sorted");
    return 0;
}
