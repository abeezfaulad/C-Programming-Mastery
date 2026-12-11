/* Strong number check. Standalone C17 example. */
#include <stdio.h>
int main(void) {
    unsigned n = 145, t = n, s = 0;
    do {
        unsigned d = t % 10, f = 1;
        for (unsigned k = 2; k <= d; ++k)
            f *= k;
        s += f;
        t /= 10;
    } while (t);
    puts(s == n ? "Strong number" : "Not strong");
    return 0;
}
