/* Integer power function. Reusable function example. */
#include <stddef.h>
#include <stdio.h>
long long power(int b, unsigned e) {
    long long r = 1;
    while (e--)
        r *= b;
    return r;
}
int main(void) {
    printf("5^6=%lld\n", power(5, 6));
    return 0;
}
