/* Ackermann function for small arguments. Recursive algorithm example. */
#include <stddef.h>
#include <stdio.h>
unsigned ack(unsigned m, unsigned n) {
    if (!m)
        return n + 1;
    if (!n)
        return ack(m - 1, 1);
    return ack(m - 1, ack(m, n - 1));
}
int main(void) {
    printf("A(3,4)=%u\n", ack(3, 4));
    return 0;
}
