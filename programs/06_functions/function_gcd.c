/* GCD helper function. Standalone C17 exercise. */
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
    printf("GCD=%u\n", gcd(84, 30));
    return 0;
}
