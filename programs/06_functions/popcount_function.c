/* Population count function. Reusable function example. */
#include <stddef.h>
#include <stdio.h>
unsigned popcount(unsigned n) {
    unsigned c = 0;
    while (n) {
        n &= n - 1;
        ++c;
    }
    return c;
}
int main(void) {
    printf("popcount=%u\n", popcount(0xF0A5U));
    return 0;
}
