/* Compute n! for 0 <= n <= 20 using unsigned long long. */
#include <stdio.h>

int main(void) {
    int n;
    unsigned long long factorial = 1;

    printf("Enter n (0 to 20): ");
    if (scanf("%d", &n) != 1 || n < 0 || n > 20) {
        fputs("n must be between 0 and 20.\n", stderr);
        return 1;
    }

    for (int i = 2; i <= n; ++i) {
        factorial *= (unsigned long long)i;
    }
    printf("%d! = %llu\n", n, factorial);
    return 0;
}
