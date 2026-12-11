/* Multiplication grid. Standalone C17 exercise. */
#include <stdio.h>
int main(void) {
    for (int r = 1; r <= 9; ++r) {
        for (int c = 1; c <= 9; ++c)
            printf("%3d", r * c);
        putchar('\n');
    }
    return 0;
}
