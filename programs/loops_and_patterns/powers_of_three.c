/* Powers of three. Loop practice in C17. */
#include <stdio.h>
int main(void) {
    unsigned v = 1;
    for (int i = 0; i <= 10; ++i) {
        printf("%u ", v);
        v *= 3;
    }
    putchar('\n');
    return 0;
}
