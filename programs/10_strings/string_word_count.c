/* Count words in a phrase. C17 example. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    const char s[] = "C is fast and portable";
    int words = 0, in = 0;
    for (size_t i = 0; s[i]; ++i) {
        if (s[i] == ' ' || s[i] == '\t')
            in = 0;
        else if (!in) {
            in = 1;
            ++words;
        }
    }
    printf("Words=%d\n", words);
    return 0;
}
