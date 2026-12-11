/* Pointer to pointer. C17 example. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    int value = 73, *p = &value, **pp = &p;
    printf("Dereferenced twice=%d\n", **pp);
    return 0;
}
