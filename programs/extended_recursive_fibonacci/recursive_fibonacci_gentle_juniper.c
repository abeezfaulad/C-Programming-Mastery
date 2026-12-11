/* recursive fibonacci exercise; gentle_juniper variant. */
#include <stdio.h>
unsigned long long fib(unsigned n) {
    return n < 2 ? n : fib(n - 1) + fib(n - 2);
}

int main(void) {
    int n;
    scanf("%d", &n);
    if (n < 0 || n > 45)
        return 1;
    printf("Fibonacci=%llu\n", fib((unsigned)n));
    return 0;
}
