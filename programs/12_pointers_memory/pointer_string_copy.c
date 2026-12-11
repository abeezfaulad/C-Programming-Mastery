/* Copy string using pointers. Pointer and memory management example. */
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main(void) {
    const char *s = "copy by pointer";
    char out[32], *p = out;
    while ((*p++ = *s++) != 0) {
    }
    puts(out);
    return 0;
}
