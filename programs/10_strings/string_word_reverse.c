/* Reverse each word in place. String processing in C17. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    char s[] = "C code rocks";
    size_t start = 0;
    for (size_t i = 0;; ++i)
        if (s[i] == ' ' || s[i] == 0) {
            size_t l = start, r = i;
            while (l < r && l < --r) {
                char t = s[l];
                s[l++] = s[r];
                s[r] = t;
            }
            if (!s[i])
                break;
            start = i + 1;
        }
    puts(s);
    return 0;
}
