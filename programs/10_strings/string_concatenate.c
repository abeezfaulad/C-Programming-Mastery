/* Concatenate two strings. C17 example. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    char a[40] = "C programming ";
    const char b[] = "mastery";
    size_t i = 0, j = 0;
    while (a[i])
        ++i;
    while (b[j] && i + 1 < sizeof a)
        a[i++] = b[j++];
    a[i] = 0;
    puts(a);
    return 0;
}
