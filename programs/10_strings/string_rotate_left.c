/* Rotate string left by two positions. String processing in C17. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    char s[] = "abcdef";
    size_t n = 0;
    while (s[n])
        ++n;
    for (int k = 0; k < 2; ++k) {
        char first = s[0];
        for (size_t i = 1; i < n; ++i)
            s[i - 1] = s[i];
        s[n - 1] = first;
    }
    puts(s);
    return 0;
}
