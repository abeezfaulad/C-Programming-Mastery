/* Check primality using trial division up to sqrt(n), without multiplication overflow. */
#include <stdio.h>

int main(void) {
    int n;
    int is_prime = 1;

    printf("Enter an integer: ");
    if (scanf("%d", &n) != 1) {
        fputs("Invalid integer input.\n", stderr);
        return 1;
    }

    if (n < 2) {
        is_prime = 0;
    } else {
        for (int divisor = 2; divisor <= n / divisor; ++divisor) {
            if (n % divisor == 0) {
                is_prime = 0;
                break;
            }
        }
    }

    printf("%d is %sprime.\n", n, is_prime ? "" : "not ");
    return 0;
}
