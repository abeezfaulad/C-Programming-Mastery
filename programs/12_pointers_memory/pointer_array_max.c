/* Find maximum using a pointer. C17 example. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    int a[] = {7, 3, 19, 4, 12};
    int *p = a, m = *p;
    for (int i = 1; i < 5; ++i)
        if (*(p + i) > m)
            m = *(p + i);
    printf("Maximum=%d\n", m);
    return 0;
}
