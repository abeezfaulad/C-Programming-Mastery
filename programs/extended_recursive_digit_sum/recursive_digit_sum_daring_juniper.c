/* recursive digit sum exercise; daring_juniper variant. */
#include <stdio.h>
unsigned ds(unsigned n) {
    return n < 10 ? n : n % 10 + ds(n / 10);
}

int main(void) {
    unsigned n;
    scanf("%u", &n);
    printf("Digit sum=%u\n", ds(n));
    return 0;
}
