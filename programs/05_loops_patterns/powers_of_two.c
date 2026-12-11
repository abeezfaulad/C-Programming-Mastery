/* Powers of two. Loop practice in C17. */
#include <stdio.h>
int main(void) {
    unsigned v = 1;
    for (int i = 0; i <= 15; ++i) {
        printf("%u ", v);
        v *= 2;
    }
    putchar('\n');
    return 0;
}
