/* Integer square root. Standalone C17 example. */
#include <stdio.h>
int main(void) {
    unsigned n = 12345, r = 0;
    while (r + 1 <= n / (r + 1))
        ++r;
    printf("Floor square root = %u\n", r);
    return 0;
}
