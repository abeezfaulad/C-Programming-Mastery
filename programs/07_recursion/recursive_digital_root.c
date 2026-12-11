/* Recursive digital root. Recursive algorithm example. */
#include <stddef.h>
#include <stdio.h>
unsigned root(unsigned n) {
    return n < 10 ? n : root(n % 10 + n / 10);
}
int main(void) {
    printf("Digital root=%u\n", root(9875));
    return 0;
}
