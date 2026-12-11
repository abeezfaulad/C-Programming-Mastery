/* Multiples of three. Loop practice in C17. */
#include <stdio.h>
int main(void) {
    for (int i = 3; i <= 60; i += 3)
        printf("%d ", i);
    putchar('\n');
    return 0;
}
