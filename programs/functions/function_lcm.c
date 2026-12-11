/* LCM helper function. Standalone C17 exercise. */
#include <stdio.h>
unsigned gcd(unsigned a, unsigned b) {
    while (b) {
        unsigned r = a % b;
        a = b;
        b = r;
    }
    return a;
}
int main(void) {
    unsigned a = 18, b = 24;
    printf("LCM=%u\n", a / gcd(a, b) * b);
    return 0;
}
