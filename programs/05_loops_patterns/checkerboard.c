/* Checkerboard pattern. Standalone C17 exercise. */
#include <stdio.h>
int main(void) {
    for (int r = 0; r < 8; ++r) {
        for (int c = 0; c < 8; ++c)
            putchar((r + c) % 2 ? ' ' : '#');
        putchar('\n');
    }
    return 0;
}
