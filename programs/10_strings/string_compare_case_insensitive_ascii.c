/* ASCII case-insensitive comparison. String processing in C17. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    const char a[] = "Hello", b[] = "hELLo";
    size_t i = 0;
    while (a[i] && b[i]) {
        char x = a[i], y = b[i];
        if (x >= 'A' && x <= 'Z')
            x += 32;
        if (y >= 'A' && y <= 'Z')
            y += 32;
        if (x != y)
            break;
        ++i;
    }
    puts(a[i] == 0 && b[i] == 0 ? "Equal ignoring case" : "Different");
    return 0;
}
