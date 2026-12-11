/* Clamp a value to a range. Standalone C17 exercise. */
#include <stdio.h>
int clamp(int x, int lo, int hi) {
    return x < lo ? lo : (x > hi ? hi : x);
}
int main(void) {
    for (int x = -2; x <= 12; ++x)
        printf("%d -> %d\n", x, clamp(x, 0, 10));
    return 0;
}
