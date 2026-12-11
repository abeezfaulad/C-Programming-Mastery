/* List prime numbers up to a limit. Learning variant: frosty_juniper.
 * Build: cc -std=c11 -Wall -Wextra -pedantic primes_frosty_juniper.c -o program
 */
#include <stdio.h>

int main(void) {
    int n;
    printf("Upper limit: ");
    if (scanf("%d", &n) != 1 || n < 2)
        return 1;
    for (int x = 2; x <= n; x++) {
        int p = 1;
        for (int d = 2; d <= x / d; d++)
            if (x % d == 0) {
                p = 0;
                break;
            }
        if (p)
            printf("%d ", x);
    }
    return 0;
}
