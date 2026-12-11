/* First and last digits. Standalone C17 example. */
#include <stdio.h>
int main(void) {
    unsigned n = 92847, last = n % 10;
    while (n >= 10)
        n /= 10;
    printf("First=%u Last=%u\n", n, last);
    return 0;
}
