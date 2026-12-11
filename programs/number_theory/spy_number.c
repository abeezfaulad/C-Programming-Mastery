/* Spy number check. Standalone C17 example. */
#include <stdio.h>
int main(void) {
    unsigned n = 123, t = n, s = 0, p = 1;
    while (t) {
        unsigned d = t % 10;
        s += d;
        p *= d;
        t /= 10;
    }
    puts(s == p ? "Spy number" : "Not spy");
    return 0;
}
