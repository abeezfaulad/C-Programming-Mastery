/* Cube helper function. Standalone C17 exercise. */
#include <stdio.h>
long cube(int x) {
    return (long)x * x * x;
}
int main(void) {
    for (int i = -4; i <= 4; ++i)
        printf("%d^3=%ld\n", i, cube(i));
    return 0;
}
