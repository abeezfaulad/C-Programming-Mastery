/* Recursive string length. Recursion practice in C17. */
#include <stddef.h>
#include <stdio.h>
size_t length(const char s[]) {
    return *s ? 1 + length(s + 1) : 0;
}
int main(void) {
    const char s[] = "recursion";
    printf("Length=%zu\n", length(s));
    return 0;
}
