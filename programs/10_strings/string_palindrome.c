/* Check string palindrome. C17 example. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    const char s[] = "level";
    size_t n = 0;
    int ok = 1;
    while (s[n])
        ++n;
    for (size_t i = 0; i < n / 2; ++i)
        if (s[i] != s[n - 1 - i])
            ok = 0;
    puts(ok ? "Palindrome" : "Not palindrome");
    return 0;
}
