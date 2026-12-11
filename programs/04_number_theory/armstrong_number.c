/* Three-digit Armstrong number. Standalone C17 example. */
#include <stdio.h>
int main(void) {
    unsigned n = 371, t = n, s = 0;
    while (t) {
        unsigned d = t % 10;
        s += d * d * d;
        t /= 10;
    }
    puts(s == n ? "Armstrong" : "Not Armstrong");
    return 0;
}
