/* Geometric progression. Loop practice in C17. */
#include <stdio.h>
int main(void) {
    int v = 3;
    for (int i = 0; i < 12; ++i) {
        printf("%d ", v);
        v *= 2;
    }
    putchar('\n');
    return 0;
}
