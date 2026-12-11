/* Recursive Fibonacci. Recursion practice in C17. */
#include <stddef.h>
#include <stdio.h>
unsigned long long fib(unsigned n) {
    return n < 2 ? n : fib(n - 1) + fib(n - 2);
}
int main(void) {
    for (unsigned i = 0; i < 20; ++i)
        printf("%llu ", fib(i));
    putchar('\n');
    return 0;
}
