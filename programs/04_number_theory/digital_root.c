/* Digital root calculation. Standalone C17 example. */
#include <stdio.h>
int main(void) {
    unsigned n = 9875;
    while (n >= 10) {
        unsigned s = 0;
        while (n) {
            s += n % 10;
            n /= 10;
        }
        n = s;
    }
    printf("Digital root = %u\n", n);
    return 0;
}
