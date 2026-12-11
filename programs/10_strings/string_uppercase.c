/* Convert ASCII text to uppercase. C17 example. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    char s[] = "Hello, C World!";
    for (size_t i = 0; s[i]; ++i)
        if (s[i] >= 'a' && s[i] <= 'z')
            s[i] -= 'a' - 'A';
    puts(s);
    return 0;
}
