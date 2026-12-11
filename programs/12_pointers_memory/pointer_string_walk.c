/* Traverse a string using a pointer. Pointer and memory management example. */
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main(void) {
    const char *p = "pointer traversal";
    while (*p)
        putchar(*p++);
    putchar('\n');
    return 0;
}
