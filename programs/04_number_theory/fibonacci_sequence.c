/* Iterative Fibonacci sequence. Standalone C17 example. */
#include <stdio.h>
int main(void) {
    unsigned long long a = 0, b = 1;
    for (int i = 0; i < 20; ++i) {
        printf("%llu ", a);
        unsigned long long t = a + b;
        a = b;
        b = t;
    }
    putchar('\n');
    return 0;
}
