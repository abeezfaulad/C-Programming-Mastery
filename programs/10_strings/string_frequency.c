/* Character frequency table. String processing in C17. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    const char s[] = "banana";
    for (char c = 'a'; c <= 'z'; ++c) {
        int n = 0;
        for (size_t i = 0; s[i]; ++i)
            if (s[i] == c)
                ++n;
        if (n)
            printf("%c:%d\n", c, n);
    }
    return 0;
}
