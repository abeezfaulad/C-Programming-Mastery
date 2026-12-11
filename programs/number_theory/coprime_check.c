/* Coprime number test. Standalone C17 example. */
#include <stdio.h>
int main(void) {
    unsigned a = 35, b = 64, x = a, y = b;
    while (y) {
        unsigned r = x % y;
        x = y;
        y = r;
    }
    puts(x == 1 ? "Coprime" : "Not coprime");
    return 0;
}
