/* Sum the first n positive integers using a loop. */
#include <stdio.h>

int main(void) {
    int n;
    long long sum = 0;

    printf("Enter n (0 to 1000000): ");
    if (scanf("%d", &n) != 1 || n < 0 || n > 1000000) {
        fputs("n must be between 0 and 1000000.\n", stderr);
        return 1;
    }

    for (int i = 1; i <= n; ++i) {
        sum += i;
    }
    printf("Sum = %lld\n", sum);
    return 0;
}
