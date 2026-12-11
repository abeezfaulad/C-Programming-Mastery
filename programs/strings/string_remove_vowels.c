/* Remove vowels from a string. C17 example. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    char s[] = "beautiful language";
    size_t r = 0, w = 0;
    while (s[r]) {
        char c = s[r], l = c;
        if (l >= 'A' && l <= 'Z')
            l += 32;
        if (l != 'a' && l != 'e' && l != 'i' && l != 'o' && l != 'u')
            s[w++] = c;
        ++r;
    }
    s[w] = 0;
    puts(s);
    return 0;
}
