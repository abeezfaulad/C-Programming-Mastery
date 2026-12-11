/* Triangular numbers. Loop practice in C17. */
#include <stdio.h>
int main(void) {
    int s = 0;
    for (int i = 1; i <= 15; ++i) {
        s += i;
        printf("%d ", s);
    }
    putchar('\n');
    return 0;
}
