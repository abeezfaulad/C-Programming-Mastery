/* String length without strlen. C17 example. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    const char s[] = "C language";
    size_t n = 0;
    while (s[n])
        ++n;
    printf("Length=%zu\n", n);
    return 0;
}
