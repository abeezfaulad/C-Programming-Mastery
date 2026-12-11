/* Recursive prime test. Recursion practice in C17. */
#include <stddef.h>
#include <stdio.h>
int prime(unsigned n, unsigned d) {
    if (n < 2)
        return 0;
    if (d > n / d)
        return 1;
    if (n % d == 0)
        return 0;
    return prime(n, d + 1);
}
int main(void) {
    unsigned n = 97;
    puts(prime(n, 2) ? "Prime" : "Not prime");
    return 0;
}
