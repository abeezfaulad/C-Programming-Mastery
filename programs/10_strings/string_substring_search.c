/* Find substring with naive search. String processing in C17. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    const char text[] = "learning C programming", pat[] = "C prog";
    int found = -1;
    for (size_t i = 0; text[i]; ++i) {
        size_t j = 0;
        while (pat[j] && text[i + j] == pat[j])
            ++j;
        if (!pat[j]) {
            found = (int)i;
            break;
        }
    }
    printf("Position=%d\n", found);
    return 0;
}
