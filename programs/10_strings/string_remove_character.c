/* Remove all occurrences of a character. String processing in C17. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    char s[] = "mississippi";
    size_t r = 0, w = 0;
    while (s[r]) {
        if (s[r] != 's')
            s[w++] = s[r];
        ++r;
    }
    s[w] = 0;
    puts(s);
    return 0;
}
