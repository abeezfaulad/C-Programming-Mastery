/* Fibonacci function by iteration. Reusable function example. */
#include <stddef.h>
#include <stdio.h>
unsigned long long fib(unsigned n) {
    unsigned long long a = 0, b = 1;
    for (unsigned i = 0; i < n; ++i) {
        unsigned long long t = a + b;
        a = b;
        b = t;
    }
    return a;
}
int main(void) {
    for (unsigned i = 0; i < 20; ++i)
        printf("%llu ", fib(i));
    putchar('\n');
    return 0;
}
