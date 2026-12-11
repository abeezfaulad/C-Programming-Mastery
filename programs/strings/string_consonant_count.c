/* Count English consonants. C17 example. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    const char s[] = "Programming in C";
    int n = 0;
    for (size_t i = 0; s[i]; ++i) {
        char c = s[i];
        if (c >= 65 && c <= 90)
            c += 32;
        if (c >= 'a' && c <= 'z' && c != 'a' && c != 'e' && c != 'i' && c != 'o' && c != 'u')
            ++n;
    }
    printf("Consonants=%d\n", n);
    return 0;
}
