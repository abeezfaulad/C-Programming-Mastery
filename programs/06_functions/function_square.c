/* Square helper function. Standalone C17 exercise. */
#include <stdio.h>
int square(int x) {
    return x * x;
}
int main(void) {
    for (int i = -5; i <= 5; ++i)
        printf("%d^2=%d\n", i, square(i));
    return 0;
}
