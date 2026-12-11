/* Fibonacci values arranged in rows. Loop practice in C17. */
#include <stdio.h>
int main(void) {
    unsigned a = 0, b = 1;
    for (int row = 1; row <= 5; ++row) {
        for (int c = 0; c < row; ++c) {
            printf("%u ", a);
            unsigned t = a + b;
            a = b;
            b = t;
        }
        putchar('\n');
    }
    putchar('\n');
    return 0;
}
