/* Recursive string palindrome. Recursion practice in C17. */
#include <stddef.h>
#include <stdio.h>
int pal(const char s[], int l, int r) {
    return l >= r ? 1 : (s[l] == s[r] && pal(s, l + 1, r - 1));
}
int main(void) {
    const char s[] = "radar";
    puts(pal(s, 0, 4) ? "Palindrome" : "Not palindrome");
    return 0;
}
