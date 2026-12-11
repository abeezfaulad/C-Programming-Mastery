/* Count decimal digits. Standalone C17 example. */
#include <stdio.h>
int main(void) {
    unsigned n = 1002003;
    int c = 0;
    do {
        ++c;
        n /= 10;
    } while (n);
    printf("Digits = %d\n", c);
    return 0;
}
