/* Neon number check. Standalone C17 example. */
#include <stdio.h>
int main(void) {
    unsigned n = 9, t = n * n, s = 0;
    while (t) {
        s += t % 10;
        t /= 10;
    }
    puts(s == n ? "Neon number" : "Not neon");
    return 0;
}
