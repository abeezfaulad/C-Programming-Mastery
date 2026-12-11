/* Extract digits from mixed text. String processing in C17. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    const char s[] = "Apt 4B, block 12";
    for (size_t i = 0; s[i]; ++i)
        if (s[i] >= '0' && s[i] <= '9')
            putchar(s[i]);
    putchar('\n');
    return 0;
}
