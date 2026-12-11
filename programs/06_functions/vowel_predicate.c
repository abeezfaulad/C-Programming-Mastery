/* Vowel predicate function. Reusable function example. */
#include <stddef.h>
#include <stdio.h>
int vowel(char c) {
    if (c >= 'A' && c <= 'Z')
        c = (char)(c - 'A' + 'a');
    return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';
}
int main(void) {
    const char s[] = "Education";
    for (size_t i = 0; s[i]; ++i)
        if (vowel(s[i]))
            putchar(s[i]);
    putchar('\n');
    return 0;
}
