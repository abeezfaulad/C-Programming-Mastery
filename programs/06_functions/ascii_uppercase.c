/* ASCII uppercase conversion function. Reusable function example. */
#include <stddef.h>
#include <stdio.h>
char upper(char c) {
    return c >= 'a' && c <= 'z' ? (char)(c - 'a' + 'A') : c;
}
int main(void) {
    const char s[] = "C programming";
    for (size_t i = 0; s[i]; ++i)
        putchar(upper(s[i]));
    putchar('\n');
    return 0;
}
