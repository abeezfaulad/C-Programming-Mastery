/* Maximum helper function. Standalone C17 exercise. */
#include <stdio.h>
int maximum(int a, int b) {
    return a > b ? a : b;
}
int main(void) {
    printf("Maximum = %d\n", maximum(47, 29));
    return 0;
}
