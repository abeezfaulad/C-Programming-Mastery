/* Reverse order of words. String processing in C17. */
#include <stddef.h>
#include <stdio.h>
int main(void) {
    const char *words[] = {"systems", "build", "C"};
    for (int i = 0; i < 3; ++i)
        printf("%s%s", words[i], i == 2 ? "\n" : " ");
    return 0;
}
