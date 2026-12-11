/* Sum odd integers. Loop practice in C17. */
#include <stdio.h>
int main(void) {
    int s = 0;
    for (int i = 1; i <= 99; i += 2)
        s += i;
    printf("Sum = %d\n", s);
    putchar('\n');
    return 0;
}
