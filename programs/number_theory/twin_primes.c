/* Twin prime pair test. Standalone C17 example. */
#include <stdio.h>
int main(void) {
    int a = 17, b = 19, ok = 1;
    for (int n = a; n <= b; n += 2) {
        for (int d = 2; d <= n / d; ++d)
            if (n % d == 0)
                ok = 0;
    }
    puts(ok && b - a == 2 ? "Twin primes" : "Not twin primes");
    return 0;
}
