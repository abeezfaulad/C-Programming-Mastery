/* Reverse digits function. Reusable function example. */
#include <stddef.h>
#include <stdio.h>
unsigned reverse_digits(unsigned n) {
    unsigned r = 0;
    while (n) {
        r = r * 10 + n % 10;
        n /= 10;
    }
    return r;
}
int main(void) {
    printf("Reverse=%u\n", reverse_digits(12045));
    return 0;
}
