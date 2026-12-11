/* Number triangle. Standalone C17 exercise. */
#include <stdio.h>
int main(void) {
    for (int r = 1; r <= 7; ++r) {
        for (int c = 1; c <= r; ++c)
            printf("%d ", c);
        putchar('\n');
    }
    return 0;
}
