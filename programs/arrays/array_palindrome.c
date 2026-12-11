/* Check array palindrome. Standalone C17 array exercise. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    int a[] = {1, 2, 3, 2, 1}, ok = 1;
    for (int i = 0; i < 5 / 2; ++i)
        if (a[i] != a[4 - i])
            ok = 0;
    puts(ok ? "Palindrome" : "Not palindrome");
    return 0;
}
