/* Remove ordinary spaces. C17 example. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    char s[] = "remove spaces here";
    size_t r = 0, w = 0;
    while (s[r]) {
        if (s[r] != ' ')
            s[w++] = s[r];
        ++r;
    }
    s[w] = 0;
    puts(s);
    return 0;
}
