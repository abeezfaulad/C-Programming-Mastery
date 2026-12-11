/* Recursive factorial. Recursion practice in C17. */
#include <stddef.h>
#include <stdio.h>
unsigned long long fact(unsigned n) {
    return n < 2 ? 1 : (unsigned long long)n * fact(n - 1);
}
int main(void) {
    for (unsigned i = 0; i <= 10; ++i)
        printf("%u! = %llu\n", i, fact(i));
    return 0;
}
