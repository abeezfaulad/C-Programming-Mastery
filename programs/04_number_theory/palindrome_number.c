/* Numeric palindrome check. Standalone C17 example. */
#include <stdio.h>
int main(void) {
    unsigned n = 12321, t = n, r = 0;
    while (t) {
        r = r * 10 + t % 10;
        t /= 10;
    }
    puts(r == n ? "Palindrome" : "Not palindrome");
    return 0;
}
