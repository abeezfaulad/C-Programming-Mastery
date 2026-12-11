/* Right triangle star pattern. Standalone C17 exercise. */
#include <stdio.h>
int main(void) {
    for (int r = 1; r <= 7; ++r) {
        for (int c = 0; c < r; ++c)
            putchar('*');
        putchar('\n');
    }
    return 0;
}
