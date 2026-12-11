/* Prime predicate function. Standalone C17 exercise. */
#include <stdio.h>
int is_prime(int n) {
    if (n < 2)
        return 0;
    for (int d = 2; d <= n / d; ++d)
        if (n % d == 0)
            return 0;
    return 1;
}
int main(void) {
    for (int n = 1; n <= 50; ++n)
        if (is_prime(n))
            printf("%d ", n);
    putchar('\n');
    return 0;
}
