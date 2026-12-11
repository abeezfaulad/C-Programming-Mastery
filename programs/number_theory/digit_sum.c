/* Sum of decimal digits. Standalone C17 example. */
#include <stdio.h>
int main(void) {
    unsigned n = 58329, s = 0;
    do {
        s += n % 10;
        n /= 10;
    } while (n);
    printf("Digit sum = %u\n", s);
    return 0;
}
