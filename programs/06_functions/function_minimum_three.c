/* Minimum of three values. Standalone C17 exercise. */
#include <stdio.h>
int minimum3(int a, int b, int c) {
    int m = a < b ? a : b;
    return m < c ? m : c;
}
int main(void) {
    printf("Minimum = %d\n", minimum3(7, -2, 11));
    return 0;
}
