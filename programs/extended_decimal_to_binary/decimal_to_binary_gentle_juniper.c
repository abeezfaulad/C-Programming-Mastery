/* decimal to binary exercise; variant gentle_juniper. */
#include <stdio.h>

int main(void) {
    unsigned n;
    int b[64], i = 0;
    scanf("%u", &n);
    do {
        b[i++] = (int)(n % 2);
        n /= 2;
    } while (n);
    while (i)
        printf("%d", b[--i]);
    puts("");
    return 0;
}
