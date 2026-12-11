/* Digit sum function. Reusable function example. */
#include <stddef.h>
#include <stdio.h>
unsigned digit_sum(unsigned n) {
    unsigned s = 0;
    while (n) {
        s += n % 10;
        n /= 10;
    }
    return s;
}
int main(void) {
    printf("Digit sum=%u\n", digit_sum(98765));
    return 0;
}
