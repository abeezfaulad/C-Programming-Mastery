/* Find longest word length. String processing in C17. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    const char s[] = "C programming builds useful tools";
    size_t best = 0, cur = 0;
    for (size_t i = 0;; ++i) {
        if (s[i] && s[i] != ' ')
            ++cur;
        else {
            if (cur > best)
                best = cur;
            cur = 0;
            if (!s[i])
                break;
        }
    }
    printf("Longest length=%zu\n", best);
    return 0;
}
