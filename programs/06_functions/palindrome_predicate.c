/* Palindrome predicate. Reusable function example. */
#include <stddef.h>
#include <stdio.h>
unsigned reverse_u(unsigned n) {
    unsigned r = 0;
    while (n) {
        r = r * 10 + n % 10;
        n /= 10;
    }
    return r;
}
int main(void) {
    unsigned n = 1221;
    printf("%u: %s\n", n, n == reverse_u(n) ? "palindrome" : "not palindrome");
    return 0;
}
