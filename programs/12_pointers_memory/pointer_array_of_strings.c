/* Array of string pointers. Pointer and memory management example. */
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main(void) {
    const char *names[] = {"Ada", "Grace", "Dennis", "Barbara"};
    for (int i = 0; i < 4; ++i)
        puts(names[i]);
    return 0;
}
