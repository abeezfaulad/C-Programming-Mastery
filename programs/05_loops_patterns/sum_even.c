/* Sum even integers. Loop practice in C17. */
#include <stdio.h>
int main(void) {
    int s = 0;
    for (int i = 2; i <= 100; i += 2)
        s += i;
    printf("Sum = %d\n", s);
    putchar('\n');
    return 0;
}
