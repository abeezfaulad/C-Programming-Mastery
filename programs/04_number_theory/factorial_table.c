/* Factorial table. Standalone C17 example. */
#include <stdio.h>
int main(void) {
    unsigned long long f = 1;
    for (int n = 0; n <= 20; ++n) {
        if (n > 1)
            f *= n;
        printf("%d! = %llu\n", n, f);
    }
    return 0;
}
