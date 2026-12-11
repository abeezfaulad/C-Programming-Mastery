/* Union of two arrays. Standalone C17 array exercise. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    int a[] = {1, 2, 3, 4}, b[] = {3, 4, 5, 6}, out[8], n = 0;
    for (int i = 0; i < 4; ++i)
        out[n++] = a[i];
    for (int i = 0; i < 4; ++i) {
        int seen = 0;
        for (int j = 0; j < n; ++j)
            if (out[j] == b[i])
                seen = 1;
        if (!seen)
            out[n++] = b[i];
    }
    for (int i = 0; i < n; ++i)
        printf("%d ", out[i]);
    putchar('\n');
    return 0;
}
