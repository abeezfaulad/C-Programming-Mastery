/* Lowercase anagram check. String processing in C17. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    const char a[] = "listen", b[] = "silent";
    int f[26] = {0}, ok = 1;
    for (size_t i = 0; a[i]; ++i)
        if (a[i] >= 'a' && a[i] <= 'z')
            ++f[a[i] - 'a'];
    for (size_t i = 0; b[i]; ++i)
        if (b[i] >= 'a' && b[i] <= 'z')
            --f[b[i] - 'a'];
    for (int i = 0; i < 26; ++i)
        if (f[i])
            ok = 0;
    puts(ok ? "Anagrams" : "Not anagrams");
    return 0;
}
