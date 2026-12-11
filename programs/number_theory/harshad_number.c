/* Harshad number check. Standalone C17 example. */
#include <stdio.h>
int main(void) {
    unsigned n = 18, t = n, s = 0;
    while (t) {
        s += t % 10;
        t /= 10;
    }
    puts(s && n % s == 0 ? "Harshad" : "Not Harshad");
    return 0;
}
