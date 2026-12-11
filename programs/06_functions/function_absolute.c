/* Absolute value helper. Standalone C17 exercise. */
#include <stdio.h>
int absolute(int x) {
    return x < 0 ? -x : x;
}
int main(void) {
    printf("abs(-42)=%d\n", absolute(-42));
    return 0;
}
