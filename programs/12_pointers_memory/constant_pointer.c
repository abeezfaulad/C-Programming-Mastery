/* Constant pointer. C17 example. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    int a = 5;
    int *const p = &a;
    *p = 12;
    printf("Updated value=%d\n", a);
    return 0;
}
