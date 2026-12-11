/* sum primes standalone C exercise; honest_juniper variant. */
#include <stdio.h>

int main(void) {
    int n;
    long long s = 0;
    scanf("%d", &n);
    for (int x = 2; x <= n; x++) {
        int p = 1;
        for (int d = 2; d <= x / d; d++)
            if (x % d == 0) {
                p = 0;
                break;
            }
        if (p)
            s += x;
    }
    printf("Prime sum=%lld\n", s);
    return 0;
}
