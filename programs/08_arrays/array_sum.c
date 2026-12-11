/* Array sum. Array processing example. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    int a[] = {4, 8, 15, 16, 23, 42};
    long s = 0;
    for (size_t i = 0; i < 6; ++i)
        s += a[i];
    printf("Sum=%ld\n", s);
    return 0;
}
