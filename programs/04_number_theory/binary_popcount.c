/* Count set bits. Standalone C17 example. */
#include <stdio.h>
int main(void) {
    unsigned n = 0xB5, c = 0;
    while (n) {
        n &= n - 1;
        ++c;
    }
    printf("Set bits = %u\n", c);
    return 0;
}
