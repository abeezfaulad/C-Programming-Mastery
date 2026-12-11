/* Pointer stores an object's address. C17 example. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    int value = 42;
    int *p = &value;
    printf("value=%d through pointer=%d\n", value, *p);
    return 0;
}
