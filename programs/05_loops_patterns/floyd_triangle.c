/* Floyd triangle. Standalone C17 exercise. */
#include <stdio.h>
int main(void) {
    int v = 1;
    for (int r = 1; r <= 6; ++r) {
        for (int c = 0; c < r; ++c)
            printf("%2d ", v++);
        putchar('\n');
    }
    return 0;
}
