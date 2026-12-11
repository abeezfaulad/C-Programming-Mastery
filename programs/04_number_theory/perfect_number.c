/* Perfect number check. Standalone C17 example. */
#include <stdio.h>
int main(void) {
    unsigned n = 28, s = 0;
    for (unsigned d = 1; d <= n / 2; ++d)
        if (n % d == 0)
            s += d;
    puts(s == n ? "Perfect" : "Not perfect");
    return 0;
}
