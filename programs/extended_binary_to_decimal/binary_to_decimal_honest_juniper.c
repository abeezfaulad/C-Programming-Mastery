/* binary to decimal exercise; variant honest_juniper. */
#include <stdio.h>

int main(void) {
    unsigned long long n, v = 0, p = 1;
    scanf("%llu", &n);
    while (n) {
        int d = (int)(n % 10);
        if (d > 1) {
            puts("Invalid binary input");
            return 1;
        }
        v += (unsigned long long)d * p;
        p *= 2;
        n /= 10;
    }
    printf("Decimal=%llu\n", v);
    return 0;
}
