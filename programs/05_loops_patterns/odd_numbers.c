/* Display odd numbers. Loop practice in C17. */
#include <stdio.h>
int main(void) {
    for (int i = 1; i <= 49; i += 2)
        printf("%d ", i);
    putchar('\n');
    return 0;
}
