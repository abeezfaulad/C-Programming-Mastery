/* Sum of squares. Loop practice in C17. */
#include <stdio.h>
int main(void) {
    long s = 0;
    for (int i = 1; i <= 100; ++i)
        s += (long)i * i;
    printf("Sum = %ld\n", s);
    putchar('\n');
    return 0;
}
