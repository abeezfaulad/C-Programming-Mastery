/* Count words beginning with C. String processing in C17. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    const char s[] = "C code can create clever concepts";
    int c = 0;
    for (size_t i = 0; s[i]; ++i)
        if ((i == 0 || s[i - 1] == ' ') && (s[i] == 'c' || s[i] == 'C'))
            ++c;
    printf("Words beginning C=%d\n", c);
    return 0;
}
