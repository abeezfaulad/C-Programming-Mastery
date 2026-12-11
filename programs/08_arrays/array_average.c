/* Array average. Array processing example. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    int a[] = {10, 20, 30, 40, 50}, s = 0;
    for (size_t i = 0; i < 5; ++i)
        s += a[i];
    printf("Average=%.2f\n", s / 5.0);
    return 0;
}
