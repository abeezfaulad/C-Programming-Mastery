/* Count even and odd elements. Standalone C17 array exercise. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    int a[] = {3, 8, 12, 5, 7, 10, 11}, e = 0, o = 0;
    for (int i = 0; i < 7; ++i)
        if (a[i] % 2 == 0)
            ++e;
        else
            ++o;
    printf("Even=%d Odd=%d\n", e, o);
    return 0;
}
