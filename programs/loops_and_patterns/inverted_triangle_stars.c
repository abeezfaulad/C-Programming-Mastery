/* Inverted star triangle. Standalone C17 exercise. */
#include <stdio.h>
int main(void) {
    for (int r = 7; r >= 1; --r) {
        for (int c = 0; c < r; ++c)
            putchar('*');
        putchar('\n');
    }
    return 0;
}
