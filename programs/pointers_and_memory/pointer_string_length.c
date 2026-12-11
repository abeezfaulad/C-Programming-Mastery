/* Find string length using pointers. Pointer and memory management example. */
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main(void) {
    const char *s = "memory address", *p = s;
    while (*p)
        ++p;
    printf("Length=%td\n", p - s);
    return 0;
}
