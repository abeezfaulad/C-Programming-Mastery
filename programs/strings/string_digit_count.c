/* Count digits in text. String processing in C17. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    const char s[] = "Room 204, floor 7";
    int c = 0;
    for (size_t i = 0; s[i]; ++i)
        if (s[i] >= '0' && s[i] <= '9')
            ++c;
    printf("Digits=%d\n", c);
    return 0;
}
