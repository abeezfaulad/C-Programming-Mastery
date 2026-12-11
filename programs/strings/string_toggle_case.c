/* Toggle ASCII letter case. C17 example. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    char s[] = "C Programming 17";
    for (size_t i = 0; s[i]; ++i) {
        if (s[i] >= 'a' && s[i] <= 'z')
            s[i] -= 32;
        else if (s[i] >= 'A' && s[i] <= 'Z')
            s[i] += 32;
    }
    puts(s);
    return 0;
}
