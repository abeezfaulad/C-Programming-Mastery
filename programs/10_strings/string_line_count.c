/* Count lines in a text literal. String processing in C17. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    const char s[] = "first\nsecond\nthird";
    int n = 1;
    for (size_t i = 0; s[i]; ++i)
        if (s[i] == '\n')
            ++n;
    printf("Lines=%d\n", n);
    return 0;
}
