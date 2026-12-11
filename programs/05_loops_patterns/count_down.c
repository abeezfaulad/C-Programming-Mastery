/* Count downward. Loop practice in C17. */
#include <stdio.h>
int main(void) {
    for (int i = 20; i >= 1; --i)
        printf("%d ", i);
    putchar('\n');
    return 0;
}
