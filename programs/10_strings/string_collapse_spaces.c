/* Collapse repeated spaces. String processing in C17. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    char s[] = "C   has    whitespace";
    size_t r = 0, w = 0;
    int space = 0;
    while (s[r]) {
        if (s[r] == ' ') {
            if (!space)
                s[w++] = ' ';
            space = 1;
        } else {
            s[w++] = s[r];
            space = 0;
        }
        ++r;
    }
    s[w] = 0;
    puts(s);
    return 0;
}
