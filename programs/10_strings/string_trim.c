/* Trim leading and trailing spaces. String processing in C17. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    char s[] = "   C strings   ";
    size_t start = 0, end = 0;
    while (s[start] == ' ')
        ++start;
    while (s[start + end])
        ++end;
    while (end && s[start + end - 1] == ' ')
        --end;
    for (size_t i = 0; i < end; ++i)
        s[i] = s[start + i];
    s[end] = 0;
    printf("[%s]\n", s);
    return 0;
}
