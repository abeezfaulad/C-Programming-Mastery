/* Lexicographic string comparison. C17 example. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    const char a[] = "apple", b[] = "apricot";
    int i = 0;
    while (a[i] && a[i] == b[i])
        ++i;
    printf("Compare=%d\n", (unsigned char)a[i] - (unsigned char)b[i]);
    return 0;
}
