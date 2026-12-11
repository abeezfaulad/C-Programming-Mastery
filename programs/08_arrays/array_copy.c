/* Copy an array. Array processing example. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    int src[] = {2, 4, 6, 8, 10}, dst[5];
    for (size_t i = 0; i < 5; ++i)
        dst[i] = src[i];
    for (size_t i = 0; i < 5; ++i)
        printf("%d ", dst[i]);
    putchar('\n');
    return 0;
}
