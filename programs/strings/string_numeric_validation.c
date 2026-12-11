/* Validate a digit-only string. String processing in C17. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    const char s[] = "204857";
    int ok = s[0] != 0;
    for (size_t i = 0; s[i]; ++i)
        if (s[i] < '0' || s[i] > '9')
            ok = 0;
    puts(ok ? "Digits only" : "Contains non-digits");
    return 0;
}
