/* Count punctuation characters. String processing in C17. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    const char s[] = "Hello, world! C: yes.";
    int n = 0;
    for (size_t i = 0; s[i]; ++i)
        if (s[i] == ',' || s[i] == '!' || s[i] == ':' || s[i] == '.')
            ++n;
    printf("Punctuation=%d\n", n);
    return 0;
}
