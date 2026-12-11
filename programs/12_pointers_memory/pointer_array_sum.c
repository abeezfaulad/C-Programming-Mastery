/* Sum array values using pointer arithmetic. C17 example. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    int a[] = {2, 4, 6, 8, 10};
    int *p = a;
    long s = 0;
    for (size_t i = 0; i < 5; ++i)
        s += *(p + i);
    printf("Sum=%ld\n", s);
    return 0;
}
