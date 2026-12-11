/* Cube sequence. Loop practice in C17. */
#include <stdio.h>
int main(void) {
    for (int i = 1; i <= 10; ++i)
        printf("%d ", i * i * i);
    putchar('\n');
    return 0;
}
