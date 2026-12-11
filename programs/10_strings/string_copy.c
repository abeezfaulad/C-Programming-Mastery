/* Copy a string into a fixed buffer. C17 example. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    const char src[] = "copy this text";
    char dst[32];
    size_t i = 0;
    while (src[i] && i + 1 < sizeof dst) {
        dst[i] = src[i];
        ++i;
    }
    dst[i] = 0;
    puts(dst);
    return 0;
}
