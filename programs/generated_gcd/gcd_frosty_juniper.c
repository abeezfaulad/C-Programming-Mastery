/* Calculate greatest common divisor. Learning variant: frosty_juniper.
 * Build: cc -std=c11 -Wall -Wextra -pedantic gcd_frosty_juniper.c -o program
 */
#include <stdio.h>

int main(void) {
    int a, b;
    printf("Two integers: ");
    if (scanf("%d%d", &a, &b) != 2)
        return 1;
    while (b) {
        int t = b;
        b = a % b;
        a = t;
    }
    printf("GCD = %d\n", a < 0 ? -a : a);
    return 0;
}
