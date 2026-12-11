/* Factorial function. Reusable function example. */
#include <stddef.h>
#include <stdio.h>
unsigned long long factorial(unsigned n) {
    unsigned long long r = 1;
    for (unsigned i = 2; i <= n; ++i)
        r *= i;
    return r;
}
int main(void) {
    for (unsigned i = 0; i <= 10; ++i)
        printf("%u! = %llu\n", i, factorial(i));
    return 0;
}
