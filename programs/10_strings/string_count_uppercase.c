/* Count uppercase ASCII letters. String processing in C17. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    const char s[] = "C Language VERSION 17";
    int n = 0;
    for (size_t i = 0; s[i]; ++i)
        if (s[i] >= 'A' && s[i] <= 'Z')
            ++n;
    printf("Uppercase=%d\n", n);
    return 0;
}
