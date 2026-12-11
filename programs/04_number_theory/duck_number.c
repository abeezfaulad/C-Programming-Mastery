/* Duck number check. Standalone C17 example. */
#include <stdio.h>
int main(void) {
    unsigned n = 10203;
    int zero = 0;
    while (n) {
        if (n % 10 == 0)
            zero = 1;
        n /= 10;
    }
    puts(zero ? "Duck number" : "Not duck");
    return 0;
}
