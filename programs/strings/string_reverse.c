/* Reverse a string in place. C17 example. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    char s[] = "algorithm";
    size_t n = 0;
    while (s[n])
        ++n;
    for (size_t i = 0; i < n / 2; ++i) {
        char t = s[i];
        s[i] = s[n - 1 - i];
        s[n - 1 - i] = t;
    }
    puts(s);
    return 0;
}
