/* Automorphic number check. Standalone C17 example. */
#include <stdio.h>
int main(void) {
    unsigned n = 25, sq = n * n, p = 10, t = n;
    while (t >= 10) {
        p *= 10;
        t /= 10;
    }
    printf("%sautomorphic\n", sq % p == n ? "" : "Not ");
    return 0;
}
