/* Create initials from a name. String processing in C17. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    const char s[] = "Ada Lovelace Byron";
    int start = 1;
    for (size_t i = 0; s[i]; ++i) {
        if (s[i] != ' ' && start) {
            putchar(s[i]);
            putchar('.');
            start = 0;
        }
        if (s[i] == ' ')
            start = 1;
    }
    putchar('\n');
    return 0;
}
