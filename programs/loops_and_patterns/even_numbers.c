/* Display even numbers. Loop practice in C17. */
#include <stdio.h>
int main(void) {
    for (int i = 2; i <= 50; i += 2)
        printf("%d ", i);
    putchar('\n');
    return 0;
}
