/* Factorial sequence. Loop practice in C17. */
#include <stdio.h>
int main(void) {
    unsigned long long f = 1;
    for (int i = 1; i <= 15; ++i) {
        f *= i;
        printf("%d! = %llu\n", i, f);
    }
    putchar('\n');
    return 0;
}
