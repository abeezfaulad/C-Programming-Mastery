/* Recursive character count. Recursion practice in C17. */
#include <stddef.h>
#include <stdio.h>
size_t count(const char s[], char c) {
    return *s ? (*s == c) + count(s + 1, c) : 0;
}
int main(void) {
    const char s[] = "mississippi";
    printf("i count=%zu\n", count(s, 'i'));
    return 0;
}
