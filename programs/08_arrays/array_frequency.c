/* Frequency of values. Array processing example. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    int a[] = {2, 3, 2, 5, 3, 2, 1};
    for (int v = 1; v <= 5; ++v) {
        int c = 0;
        for (size_t i = 0; i < 7; ++i)
            if (a[i] == v)
                ++c;
        if (c)
            printf("%d: %d\n", v, c);
    }
    return 0;
}
